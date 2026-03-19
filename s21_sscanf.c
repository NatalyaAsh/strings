#include <limits.h>
#include <math.h>

#include "s21_string.h"

static int is_space(char c);
static int char_to_digit(char c, int base);
static int process_string(const char **input, va_list *args,
                          s21_scanf_spec *spec);
static int process_char(const char **input, va_list *args,
                        s21_scanf_spec *spec);
static int process_int(const char **input, va_list *args, s21_scanf_spec *spec,
                       int base);
static int process_i(const char **input, va_list *args, s21_scanf_spec *spec);
static int process_o(const char **input, va_list *args, s21_scanf_spec *spec);
static int process_x(const char **input, va_list *args, s21_scanf_spec *spec);
static int process_u(const char **input, va_list *args, s21_scanf_spec *spec);
static void parse_specifier(const char **format, s21_scanf_spec *spec);
static int process_count(va_list *args, s21_scanf_spec *spec, int chars_read);
static int read_float(const char **input, long double *value,
                      s21_scanf_spec *spec);
static int process_float(const char **input, va_list *args,
                         s21_scanf_spec *spec);
static int process_pointer(const char **input, va_list *args,
                           s21_scanf_spec *spec);
static int skip_spaces_in_format(const char **format_ptr);
static int skip_spaces_in_input(const char **input_ptr);
static int process_format_char(const char **input_ptr, const char **format_ptr);
static int process_specifier(const char **input_ptr, const char **format_ptr,
                             va_list *args, const char *original_input);
static int store_int_value(va_list *args, s21_scanf_spec *spec,
                           long long signed_value);
static int store_unsigned_value(va_list *args, s21_scanf_spec *spec,
                                unsigned long long value);
static int read_digits_for_int(const char **input, int base, int max_width,
                               int *chars_processed, int *has_digits,
                               long long *value, int *overflow);
static int read_digits_for_float(const char **input, int max_width,
                                 int *chars_processed, int *has_digits,
                                 long double *result);
static int parse_exponent(const char **input, int max_width,
                          int *chars_processed, long double *result);
static int detect_special_float(const char *ptr, long double *special_value,
                                int *is_special);

int s21_sscanf(const char *str, const char *format, ...) {
  int result = -1;

  if (str && format) {
    va_list args;
    va_start(args, format);

    const char *input_ptr = str;
    const char *format_ptr = format;
    int assigned_count = 0;
    const char *original_input = str;

    while (*format_ptr) {
      if (is_space(*format_ptr)) {
        skip_spaces_in_format(&format_ptr);
        while (*input_ptr && is_space(*input_ptr)) {
          input_ptr++;
        }
        continue;
      }

      if (*format_ptr != '%') {
        if (!*input_ptr) break;
        if (!process_format_char(&input_ptr, &format_ptr)) break;
        continue;
      }

      assigned_count +=
          process_specifier(&input_ptr, &format_ptr, &args, original_input);
    }

    va_end(args);
    result = assigned_count;
  }

  return result;
}

static int skip_spaces_in_format(const char **format_ptr) {
  int count = 0;
  while (is_space(**format_ptr)) {
    (*format_ptr)++;
    count++;
  }
  return count;
}

static int skip_spaces_in_input(const char **input_ptr) {
  int count = 0;
  while (is_space(**input_ptr)) {
    (*input_ptr)++;
    count++;
  }
  return count;
}

static int process_format_char(const char **input_ptr,
                               const char **format_ptr) {
  int success = 0;

  if (**input_ptr == **format_ptr) {
    (*input_ptr)++;
    (*format_ptr)++;
    success = 1;
  }

  return success;
}

static int process_specifier(const char **input_ptr, const char **format_ptr,
                             va_list *args, const char *original_input) {
  int count = 0;
  s21_scanf_spec spec;

  parse_specifier(format_ptr, &spec);

  if (spec.specifier == 0) return count;

  switch (spec.specifier) {
    case 'd':
      count = process_int(input_ptr, args, &spec, 10);
      break;
    case 'i':
      count = process_i(input_ptr, args, &spec);
      break;
    case 'o':
      count = process_o(input_ptr, args, &spec);
      break;
    case 'x':
    case 'X':
      count = process_x(input_ptr, args, &spec);
      break;
    case 'u':
      count = process_u(input_ptr, args, &spec);
      break;
    case 'c':
      count = process_char(input_ptr, args, &spec);
      break;
    case 's':
      count = process_string(input_ptr, args, &spec);
      break;
    case 'e':
    case 'E':
    case 'f':
    case 'g':
    case 'G':
      count = process_float(input_ptr, args, &spec);
      break;
    case 'p':
      count = process_pointer(input_ptr, args, &spec);
      break;
    case 'n': {
      int chars_read_now = 0;
      if (*input_ptr >= original_input) {
        chars_read_now = (int)(*input_ptr - original_input);
      }
      if (!spec.suppress) {
        process_count(args, &spec, chars_read_now);
      }
      count = 0;
      break;
    }
    case '%': {
      if (**input_ptr == '%') {
        (*input_ptr)++;
        count = 0;
      } else {
        return -1;
      }
      break;
    }
    default:
      count = -1;
      break;
  }

  if (count < 0) count = 0;

  return count;
}

static int is_space(char c) {
  return c == ' ' || c == '\t' || c == '\n' || c == '\r' || c == '\v' ||
         c == '\f';
}

static int char_to_digit(char c, int base) {
  int digit = -1;

  if (c >= '0' && c <= '9') {
    digit = c - '0';
    if (digit >= base) digit = -1;
  } else if (c >= 'a' && c <= 'z') {
    digit = c - 'a' + 10;
    if (digit >= base) digit = -1;
  } else if (c >= 'A' && c <= 'Z') {
    digit = c - 'A' + 10;
    if (digit >= base) digit = -1;
  }

  return digit;
}

static int process_char(const char **input, va_list *args,
                        s21_scanf_spec *spec) {
  int result = 0;

  if (**input) {
    int width = spec->width ? spec->width : 1;
    int chars_read = 0;

    if (!spec->suppress) {
      char *ptr = va_arg(*args, char *);
      while (chars_read < width && **input) {
        ptr[chars_read++] = *(*input)++;
      }
    } else {
      while (chars_read < width && **input) {
        (*input)++;
        chars_read++;
      }
    }

    result = (chars_read > 0) ? (spec->suppress ? 0 : 1) : 0;
  }

  return result;
}

static int process_string(const char **input, va_list *args,
                          s21_scanf_spec *spec) {
  int result = 0;

  skip_spaces_in_input(input);

  if (**input) {
    const char *start = *input;
    int max_width = spec->width ? spec->width : INT_MAX;
    int chars_read = 0;

    while (**input && !is_space(**input) && chars_read < max_width) {
      (*input)++;
      chars_read++;
    }

    if (chars_read > 0 && !spec->suppress) {
      char *ptr = va_arg(*args, char *);
      for (int i = 0; i < chars_read; i++) {
        ptr[i] = start[i];
      }
      ptr[chars_read] = '\0';
      result = 1;
    }
  }

  return result;
}

static int process_int(const char **input, va_list *args, s21_scanf_spec *spec,
                       int base) {
  int result = 0;

  skip_spaces_in_input(input);

  if (**input) {
    const char *start = *input;
    int max_width = spec->width ? spec->width : 0;
    int chars_processed = 0;
    int sign = 1;

    if (**input == '-' || **input == '+') {
      if (max_width <= 0 || chars_processed < max_width) {
        sign = (**input == '-') ? -1 : 1;
        (*input)++;
        chars_processed++;
      }
    }

    int has_digits = 0;
    long long value = 0;
    int overflow = 0;

    read_digits_for_int(input, base, max_width, &chars_processed, &has_digits,
                        &value, &overflow);

    if (has_digits) {
      long long signed_value;
      if (overflow) {
        signed_value = (sign == 1) ? LLONG_MAX : LLONG_MIN;
      } else {
        signed_value = (sign == 1) ? value : -value;
      }

      if (!spec->suppress) {
        result = store_int_value(args, spec, signed_value);
      }
    } else {
      *input = start;
    }
  }

  return result;
}

static int read_digits_for_int(const char **input, int base, int max_width,
                               int *chars_processed, int *has_digits,
                               long long *value, int *overflow) {
  while (**input && (max_width <= 0 || *chars_processed < max_width)) {
    int digit = char_to_digit(**input, base);

    if (digit < 0) break;

    *has_digits = 1;

    if (!*overflow) {
      long long next_value = *value * base + digit;
      if (next_value < *value) {
        *overflow = 1;
        *value = LLONG_MAX;
      } else {
        *value = next_value;
      }
    }

    (*input)++;
    (*chars_processed)++;
  }

  return *has_digits;
}

static int store_int_value(va_list *args, s21_scanf_spec *spec,
                           long long signed_value) {
  if (spec->h_modifier == 2) {
    signed char *ptr = va_arg(*args, signed char *);
    *ptr = (signed char)signed_value;
  } else if (spec->h_modifier == 1) {
    short *ptr = va_arg(*args, short *);
    *ptr = (short)signed_value;
  } else if (spec->l_modifier == 1) {
    long *ptr = va_arg(*args, long *);
    *ptr = (long)signed_value;
  } else if (spec->l_modifier == 2) {
    long long *ptr = va_arg(*args, long long *);
    *ptr = signed_value;
  } else {
    int *ptr = va_arg(*args, int *);
    *ptr = (int)signed_value;
  }

  return 1;
}

static int process_i(const char **input, va_list *args, s21_scanf_spec *spec) {
  int result = 0;

  skip_spaces_in_input(input);

  if (**input) {
    const char *start = *input;
    int base = 10;

    if (**input == '0') {
      (*input)++;
      if (**input == 'x' || **input == 'X') {
        base = 16;
        (*input)++;
      } else {
        base = 8;
      }
    } else {
      *input = start;
    }

    result = process_int(input, args, spec, base);
  }

  return result;
}

static int process_o(const char **input, va_list *args, s21_scanf_spec *spec) {
  return process_int(input, args, spec, 8);
}

static int process_x(const char **input, va_list *args, s21_scanf_spec *spec) {
  return process_int(input, args, spec, 16);
}

static int process_u(const char **input, va_list *args, s21_scanf_spec *spec) {
  int result = 0;

  skip_spaces_in_input(input);

  if (**input) {
    const char *start = *input;
    int max_width = spec->width ? spec->width : 0;
    int chars_processed = 0;

    if (**input == '+' || **input == '-') {
      if (max_width <= 0 || chars_processed < max_width) {
        (*input)++;
        chars_processed++;
      }
    }

    int has_digits = 0;
    unsigned long long value = 0;
    int overflow = 0;

    while (**input && (max_width <= 0 || chars_processed < max_width)) {
      if (**input < '0' || **input > '9') break;

      has_digits = 1;
      int digit = **input - '0';

      if (!overflow) {
        if (value > (ULLONG_MAX - digit) / 10) {
          overflow = 1;
        } else {
          value = value * 10 + digit;
        }
      }

      (*input)++;
      chars_processed++;
    }

    if (has_digits) {
      if (!spec->suppress) {
        result = store_unsigned_value(args, spec, value);
      }
    } else {
      *input = start;
    }
  }

  return result;
}

static int store_unsigned_value(va_list *args, s21_scanf_spec *spec,
                                unsigned long long value) {
  if (spec->h_modifier == 2) {
    unsigned char *ptr = va_arg(*args, unsigned char *);
    *ptr = (unsigned char)value;
  } else if (spec->h_modifier == 1) {
    unsigned short *ptr = va_arg(*args, unsigned short *);
    *ptr = (unsigned short)value;
  } else if (spec->l_modifier == 1) {
    unsigned long *ptr = va_arg(*args, unsigned long *);
    *ptr = (unsigned long)value;
  } else if (spec->l_modifier == 2) {
    unsigned long long *ptr = va_arg(*args, unsigned long long *);
    *ptr = value;
  } else {
    unsigned int *ptr = va_arg(*args, unsigned int *);
    *ptr = (unsigned int)value;
  }

  return 1;
}

static int read_float(const char **input, long double *value,
                      s21_scanf_spec *spec) {
  int result = 0;
  const char *start = *input;
  int max_width = spec->width ? spec->width : 0;
  int chars_processed = 0;
  int has_digits = 0;

  int sign = 1;
  if (**input == '-' || **input == '+') {
    if (max_width <= 0 || chars_processed < max_width) {
      sign = (**input == '-') ? -1 : 1;
      (*input)++;
      chars_processed++;
    }
  }

  long double special_value = 0.0;
  int is_special = 0;

  if (detect_special_float(*input, &special_value, &is_special)) {
    *value = sign * special_value;
    result = 1;
  } else if (!is_special) {
    long double float_result = 0.0;

    if (read_digits_for_float(input, max_width, &chars_processed, &has_digits,
                              &float_result)) {
      if (**input == '.' && (max_width <= 0 || chars_processed < max_width)) {
        (*input)++;
        chars_processed++;

        long double fraction = 0.0;
        long double divisor = 10.0;

        while (**input && (max_width <= 0 || chars_processed < max_width)) {
          if (**input >= '0' && **input <= '9') {
            has_digits = 1;
            fraction += (**input - '0') / divisor;
            divisor *= 10.0;
            (*input)++;
            chars_processed++;
          } else {
            break;
          }
        }
        float_result += fraction;
      }

      if ((**input == 'e' || **input == 'E') &&
          (max_width <= 0 || chars_processed < max_width)) {
        if (has_digits) {
          (*input)++;
          chars_processed++;

          if (!parse_exponent(input, max_width, &chars_processed,
                              &float_result)) {
            *input = start;
            return 0;
          }
        }
      }

      if (has_digits) {
        *value = sign * float_result;
        result = 1;
      }
    }
  }

  if (!result) {
    *input = start;
  }

  return result;
}

static int detect_special_float(const char *ptr, long double *special_value,
                                int *is_special) {
  *is_special = 0;

  if ((ptr[0] == 'i' || ptr[0] == 'I') && (ptr[1] == 'n' || ptr[1] == 'N') &&
      (ptr[2] == 'f' || ptr[2] == 'F')) {
    if ((ptr[3] == 'i' || ptr[3] == 'I') && (ptr[4] == 'n' || ptr[4] == 'N') &&
        (ptr[5] == 'i' || ptr[5] == 'I') && (ptr[6] == 't' || ptr[6] == 'T') &&
        (ptr[7] == 'y' || ptr[7] == 'Y')) {
      *is_special = 1;
      *special_value = INFINITY;
    } else {
      *is_special = 1;
      *special_value = INFINITY;
    }
  } else if ((ptr[0] == 'n' || ptr[0] == 'N') &&
             (ptr[1] == 'a' || ptr[1] == 'A') &&
             (ptr[2] == 'n' || ptr[2] == 'N')) {
    *is_special = 1;
    *special_value = NAN;
  }

  return *is_special;
}

static int read_digits_for_float(const char **input, int max_width,
                                 int *chars_processed, int *has_digits,
                                 long double *result) {
  while (**input && (max_width <= 0 || *chars_processed < max_width)) {
    if (**input >= '0' && **input <= '9') {
      *has_digits = 1;
      *result = *result * 10.0 + (**input - '0');
      (*input)++;
      (*chars_processed)++;
    } else {
      break;
    }
  }

  return *has_digits;
}

static int parse_exponent(const char **input, int max_width,
                          int *chars_processed, long double *result) {
  int success = 0;
  int exp_sign = 1;

  if (**input == '-' || **input == '+') {
    if (max_width > 0 && *chars_processed >= max_width) {
      return 0;
    }
    exp_sign = (**input == '-') ? -1 : 1;
    (*input)++;
    (*chars_processed)++;
  }

  int exponent = 0;
  int has_exp_digits = 0;

  while (**input && (max_width <= 0 || *chars_processed < max_width)) {
    if (**input >= '0' && **input <= '9') {
      has_exp_digits = 1;
      exponent = exponent * 10 + (**input - '0');
      (*input)++;
      (*chars_processed)++;
    } else {
      break;
    }
  }

  if (has_exp_digits) {
    if (exponent > 0) {
      if (exp_sign == 1) {
        while (exponent-- > 0) {
          *result *= 10.0;
        }
      } else {
        while (exponent-- > 0) {
          *result /= 10.0;
        }
      }
    }
    success = 1;
  }

  return success;
}

static int process_float(const char **input, va_list *args,
                         s21_scanf_spec *spec) {
  int result = 0;

  skip_spaces_in_input(input);

  if (**input) {
    long double value = 0.0;

    if (read_float(input, &value, spec)) {
      if (!spec->suppress) {
        if (spec->L_modifier) {
          long double *ptr = va_arg(*args, long double *);
          *ptr = value;
        } else if (spec->l_modifier) {
          double *ptr = va_arg(*args, double *);
          *ptr = (double)value;
        } else {
          float *ptr = va_arg(*args, float *);
          *ptr = (float)value;
        }
        result = 1;
      }
    }
  }

  return result;
}

static int process_pointer(const char **input, va_list *args,
                           s21_scanf_spec *spec) {
  int result = 0;

  skip_spaces_in_input(input);

  if (**input) {
    const char *start = *input;

    // Проверка на "(nil)"
    if (s21_strncmp(*input, "(nil)", 5) == 0) {
      if (!spec->suppress) {
        void **ptr = va_arg(*args, void **);
        *ptr = NULL;
        result = 1;
      }
      *input += 5;
    }

    else if (**input == '0') {
      (*input)++;
      if (**input == 'x' || **input == 'X') {
        (*input)++;
      } else {
        *input = start;
      }
    }

    unsigned long long value = 0;
    int max_width = spec->width ? spec->width : 0;
    int chars_processed = 0;
    int has_digits = 0;

    while (**input && (max_width <= 0 || chars_processed < max_width)) {
      int digit = char_to_digit(**input, 16);
      if (digit < 0) break;

      has_digits = 1;

      if (value > (ULLONG_MAX - digit) / 16) {
        value = ULLONG_MAX;
      } else {
        value = value * 16 + digit;
      }

      (*input)++;
      chars_processed++;
    }

    if (has_digits && !spec->suppress) {
      void **ptr = va_arg(*args, void **);
      *ptr = (void *)(uintptr_t)value;
      result = 1;
    } else if (!has_digits) {
      *input = start;
    }
  }

  return result;
}

static void parse_specifier(const char **format, s21_scanf_spec *spec) {
  s21_memset(spec, 0, sizeof(*spec));

  skip_spaces_in_format(format);

  if (**format != '%') return;
  (*format)++;

  if (**format == '%') {
    spec->specifier = '%';
    (*format)++;
    return;
  }

  if (**format == '*') {
    spec->suppress = 1;
    (*format)++;
  }

  if (**format >= '0' && **format <= '9') {
    spec->width = 0;
    while (**format >= '0' && **format <= '9') {
      spec->width = spec->width * 10 + (**format - '0');
      (*format)++;
    }
  }

  if (**format == 'h') {
    spec->h_modifier = 1;
    (*format)++;
    if (**format == 'h') {
      spec->h_modifier = 2;
      (*format)++;
    }
  } else if (**format == 'l') {
    spec->l_modifier = 1;
    (*format)++;
    if (**format == 'l') {
      spec->l_modifier = 2;
      (*format)++;
    }
  } else if (**format == 'L') {
    spec->L_modifier = 1;
    (*format)++;
  }

  spec->specifier = **format;
  if (**format) (*format)++;
}

static int process_count(va_list *args, s21_scanf_spec *spec, int chars_read) {
  if (!spec->suppress) {
    if (spec->h_modifier == 2) {
      signed char *ptr = va_arg(*args, signed char *);
      *ptr = (signed char)chars_read;
    } else if (spec->h_modifier == 1) {
      short *ptr = va_arg(*args, short *);
      *ptr = (short)chars_read;
    } else if (spec->l_modifier == 1) {
      long *ptr = va_arg(*args, long *);
      *ptr = (long)chars_read;
    } else if (spec->l_modifier == 2) {
      long long *ptr = va_arg(*args, long long *);
      *ptr = (long long)chars_read;
    } else {
      int *ptr = va_arg(*args, int *);
      *ptr = chars_read;
    }
  }
  return 0;
}