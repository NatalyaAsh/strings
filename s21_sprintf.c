#include "s21_string.h"

// sscanf to replace!
// remove width

// s21_sprintf(buffer, "I%*o", 100); - error // посчитать число аргов в ф-ии
// float len by default 6 after dot
// .1f - округление
// errors при несоответствии типа
// "I%.4d!%f", 11, 12.5
// similar func for adding rightf
//  "%.d", 11 == 0
//  "%.*d", 11) OK?
// left space

// int get_str_len(va_list*, struct Flags*);

// s21_sprintf(str, "%.5d", -12); //     s21_sprintf(str, "%.*f", 15.5); ERROR
// s21_sprintf(str, "%.*2f", 15.5); "c" завис! "11.55"   без спец завис!

// int main() {
//     char str[4096];
//     s21_memset(str, 0, sizeof(str));
//     sprintf(str, "%+010.2f", -102.5);
//     // sprintf(str, "%+010.2d", 5065);
//     // sprintf(str, "%-15.3e", -0.066);
//     printf("%s", str);
// }

void fill_arr_w_char(char* temp_str, int n_chars_to_add, char char_to_add) {
  // int i = 0;

  // if (n_chars_to_add && (sign == '-' || sign == '+' || sign == ' ') &&
  // char_to_add != ' ') {
  //     temp_str[0] = sign;
  //     i++;
  // }

  // temp_str_concat(str, temp_str);
  // temp_str[0] = '\0';
  if (n_chars_to_add < 0) n_chars_to_add = 0;

  for (int i = 0; i < n_chars_to_add; i++) temp_str[i] = char_to_add;

  temp_str[n_chars_to_add] = '\0';
  // printf("?? %d %c %s ??", n_chars_to_add, sign, temp_str);

  // temp_str_concat(str, temp_str);
}

void add_spaces(char* str, char* temp_str, char* cur_str, struct Flags* flags,
                char spec, int is_num) {
  int negative = is_num < 0 ? 1 : 0;
  int is_float = 0;
  int sign_shift =
      negative || flags->plus_flag || (flags->space_flag && !negative);

  if (spec == 'f' || spec == 'e' || spec == 'E' || flags->g_flag) is_float = 1;

  // if (spec == 'f' || spec == 'e' || spec == 'E' || spec == 'g' || spec == 'G'
  // || spec == 'd' || spec == 'u' || spec == 'i' || spec == 'o' || spec == 'x'
  // || spec == 'X')
  //     is_num = 1;

  // printf(" %c ", cur_str[0]);
  // char sign;
  // if (is_num) {
  //     if (negative)
  //         sign = '-';
  //     else if (flags->plus_flag && cur_str && cur_str[0] != '+')
  //         sign = '+';
  //     else if (flags->space_flag && cur_str && cur_str[0] != ' ')
  //         sign = ' ';
  // }

  char char_to_add =
      (flags->zero_flag && !flags->minus_flag) ? '0' : ' ';  // && !char_shift
  temp_str_concat(str, temp_str);
  int width = flags->minus_flag
                  ? flags->minus_flag - 1
                  : flags->width_flag;  // flags.star_flag ? width :

  int n_spaces_to_add = width;
  int len_to_deduct = (flags->dot_flag && !is_float)
                          ? flags->dot_flag - 1 + sign_shift
                          : (int)s21_strlen(cur_str);  // plus...

  if ((spec == 'd' || spec == 'u' || spec == 'i') && flags->dot_flag) {
    // if (is_num && flags->dot_flag > 1) { // > 1
    int diff = (int)s21_strlen(cur_str) - (flags->dot_flag - 1);
    if (diff > 0) len_to_deduct += diff;
  }
  // len_to_deduct -= (flags->dot_flag == 1 && is_float);

  if (len_to_deduct > (int)s21_strlen(cur_str))
    len_to_deduct = (int)s21_strlen(cur_str);

  n_spaces_to_add -= len_to_deduct;
  int n_chars = (int)s21_strlen(cur_str);

  if (flags->dot_flag && spec == 's') {
    n_chars = flags->dot_flag - 1;  // : (int)strlen(cur_str);

    if (n_chars > (int)s21_strlen(cur_str)) n_chars = (int)s21_strlen(cur_str);
  } else if (flags->dot_flag && (spec == 'o' || spec == 'x' || spec == 'X')) {
    n_chars = width - (int)s21_strlen(cur_str) + sign_shift;
    n_spaces_to_add = n_chars;
  }

  if (!flags->minus_flag) {  // flags.star_flag ||
    fill_arr_w_char(temp_str, n_spaces_to_add, char_to_add);
    if (flags->dot_flag && spec == 's') {
      char substr_cut[n_chars];
      strcat_ind(substr_cut, cur_str, n_chars);
      s21_strcat(temp_str, substr_cut);
    } else {
      s21_strcat(temp_str, cur_str);
    }
  } else {
    char spaces[n_spaces_to_add];

    if (flags->dot_flag && spec == 's')
      strcat_ind(temp_str, cur_str, n_chars);
    else
      s21_strcat(temp_str, cur_str);

    fill_arr_w_char(spaces, n_spaces_to_add, char_to_add);
    s21_strcat(temp_str, spaces);
  }

  signs_replace(temp_str, flags, is_num, spec);
  temp_str_concat(str, temp_str);
}

void signs_replace(char* temp_str, struct Flags* flags, int is_num, char spec) {
  if (is_num && flags->zero_flag) {  // && spec != 'e' && spec != 'E'
    if (is_num < 0) sign_replace(temp_str, '-');
    if (flags->plus_flag) sign_replace(temp_str, '+');
    if (flags->space_flag && is_num > 0) sign_replace(temp_str, ' ');
  }
}

void sign_replace(char* temp_str, char sign) {
  // int got = 0;
  for (int i = 1; i < (int)s21_strlen(temp_str); i++) {
    if (temp_str[i] == sign) {
      temp_str[0] = sign;
      temp_str[i] = '0';
      break;
    }

    // if (str[i] == sign && !got)
    //     got = 1;
    // else if (str[i] == sign && got)
    //     str[i] = '0';
  }
}

// int is_negative_d(long num) {
//     return num < 0;
// }

// int is_negative_f(double num) {
//     return num < 0;
// }

int check_zeros_after_round(double val, int prec) {
  int res = 0;
  double coef = 1.0;
  int cnt = 0;

  while (cnt < prec) {
    coef *= 10.0;
    cnt++;
  }

  double rounded_val = round(val * coef) / coef;
  double fract_part = fabs(rounded_val) - floor(fabs(rounded_val));

  if (fract_part < 1e-12 || fract_part > (1.0 - 1e-12)) res = 1;

  return res;
}

void add_exp(char* nums_ch, long num, int is_float, int num_len, int int_len,
             int e_spec, int cnt_for_e) {
  nums_ch[num_len] = (e_spec == 1) ? 'e' : 'E';
  char sign = (abs(is_float) == 1) ? '-' : '+';  // 0?? test!
  nums_ch[++num_len] = sign;
  // num_len++;
  nums_ch[++num_len] = '\0';

  int nums_e_len = (abs(is_float) == 2) ? get_num_len(int_len - 1)
                                        : get_num_len(cnt_for_e - 1);
  int char_arr_len = nums_e_len + 1;

  if (nums_e_len == 1) char_arr_len++;

  char nums_e_str[char_arr_len];
  num = (abs(is_float) == 2) ? int_len - 1 : cnt_for_e;
  int i = nums_e_len - 1;

  if (nums_e_len == 1) {
    nums_e_str[0] = '0';
    i++;
  }

  if (!num)  // unite con another?
    nums_e_str[1] = '0';
  else {
    while (num > 0) {
      int digit = num % 10;
      nums_e_str[i] = (char)(digit + 48);
      num /= 10;
      i--;
    }
  }

  nums_e_str[char_arr_len - 1] = '\0';
  if (s21_strlen(nums_e_str) < 2) s21_strcat(nums_e_str, "0");

  s21_strcat(nums_ch, nums_e_str);
}

void reset_flags(struct Flags* flags) {
  flags->minus_flag = 0;
  flags->plus_flag = 0;
  flags->space_flag = 0;
  flags->sharp_flag = 0;
  flags->zero_flag = 0;
  flags->dot_flag = 0;
  flags->h_flag = 0;
  flags->l_flag = 0;
  flags->big_l_flag = 0;
  flags->o_flag = 0;
  flags->x_flag = 0;
  flags->big_x_flag = 0;
  flags->p_flag = 0;
  flags->width_flag = 0;
  flags->g_flag = 0;
}

int calculate_arr_len(long num, int base) {  // long long L !!??
  int n_of_iters = 1;

  while (num != 0) {
    num /= base;
    n_of_iters++;
  }

  return n_of_iters;
}

void convert_dec(char* nums_ch, int arr_len, long num, int base,
                 struct Flags* flags) {
  int shift = 0;
  // отдельная ф-я
  if ((flags->p_flag || (flags->x_flag && flags->sharp_flag)) ||
      (flags->big_x_flag && flags->sharp_flag) ||
      (flags->o_flag && flags->sharp_flag)) {
    // arr_len++;
    shift++;
    nums_ch[0] = '0';

    if ((flags->x_flag && flags->sharp_flag) ||
        (flags->big_x_flag && flags->sharp_flag) || flags->p_flag) {
      // arr_len++;
      shift++;
      nums_ch[1] =
          ((flags->x_flag && flags->sharp_flag) || flags->p_flag) ? 'x' : 'X';
    }
    arr_len += shift;
  }
  int limit = flags->dot_flag - arr_len;

  for (int i = shift; i < limit + shift; i++, arr_len++) {
    nums_ch[i] = '0';
  }
  int i = arr_len - 1;
  if (!base) base = 2;
  const int safe_base = base;

  while (num != 0) {
    if (safe_base > 0) {
      int rem = (int)(num % safe_base);

      if (safe_base == 16 && rem > 9) {
        int diff = safe_base - rem;
        if (flags->big_x_flag)
          nums_ch[--i] = (char)(71 - diff);
        else if (flags->x_flag || flags->p_flag)
          nums_ch[--i] = (char)(103 - diff);
      } else {
        nums_ch[--i] = (char)(rem + '0');
      }

      num /= safe_base;
    } else {
      num = 0;
    }
  }
  nums_ch[arr_len - 1] = '\0';  //??
}

int count_perc_sign(
    const char* format) {  // поменять местами  struct Flags* flags,
  int cnt = 0;

  for (int i = 0; i < (int)s21_strlen(format) - 1; i++)
    if (format[i] == '%' && format[i + 1] != '%') cnt++;

  return cnt;
}

void fill_format_arr(
    const char* format,
    int (*format_idxs)[2]) {  // struct Flags* flags, int cnt_perc,
  // int_perc_on NOT NEEDED!

  for (int i = 0, j = 0; i < (int)s21_strlen(format); i++) {
    if (format[i] == '%') {
      i++;
      format_idxs[j][0] = i;

      while ((!isalpha(format[i]) || format[i] == 'h' || format[i] == 'l' ||
              format[i] == 'L') &&
             format[i] != '%' &&
             i < (int)s21_strlen(format))  // что будет в конце строки?
        i++;
      format_idxs[j][1] = i;
      j++;
    }
  }
}
// сократить условие!! убрать вторую границу!!

void flags_select(va_list* args, struct Flags* flags, const char* format,
                  int (*format_idxs)[2], int start_ind) {
  // reset_flags(&flags);
  char n_spaces_or_0_str[256];  // оставить один?
  s21_memset(n_spaces_or_0_str, 0, sizeof(n_spaces_or_0_str));
  // char n_zeroes_str[256];
  // s21_memset(n_zeroes_str, 0, sizeof(n_zeroes_str));
  // int spaces_to_add = 0, zeroes_to_add = 0;
  int spaces_or_0_to_add = 0, width = 0, acc = 0, star_flag = 0,
      dot_star_flag = 0;

  for (int i = 0, j = 0; i < (int)s21_strlen(format); i++) {
    if (i >= format_idxs[start_ind][0] && i <= format_idxs[start_ind][1]) {
      if (format[i] == '+')
        flags->plus_flag = 1;
      else if (format[i] == '-')
        flags->minus_flag = 1;  // надо?
      else if (format[i] == ' ')
        flags->space_flag = 1;
      else if (format[i] == '#')
        flags->sharp_flag = 1;
      else if (format[i] == '0' && format[i - 1] != '.' &&
               !isdigit(format[i - 1])) {
        flags->zero_flag = 1;
      } else if (format[i] == '*') {
        width = va_arg(*args, int);  // отнимать с учетом изменившейся длины
        if (width >= 0)
          star_flag = 1;
        else {
          // width *= -1;
          flags->minus_flag = 1;
          spaces_or_0_to_add = -width;
        }
      } else if (format[i] == '.' && format[i + 1] == '*' &&
                 i + 1 < (int)s21_strlen(format)) {
        dot_star_flag = 1;
        // flags->dot_flag = va_arg(args, int);
        // // flags->star_flag = 1;
        i++;
      } else if (format[i] == '.')
        flags->dot_flag = 1;
      else if (format[i] == 'h')
        flags->h_flag = 1;
      else if (format[i] == 'l')
        flags->l_flag = 1;
      else if (format[i] == 'L')
        flags->big_l_flag = 1;
      else if (format[i] == 'o')
        flags->o_flag = 1;
      else if (format[i] == 'x')
        flags->x_flag = 1;
      else if (format[i] == 'X')
        flags->big_x_flag = 1;
      else if (format[i] == 'p')
        flags->p_flag = 1;
      // else if (format[i] == '*')
      //     flags->star_flag = 1;
      else if (format[i] == 'g' || format[i] == 'G')
        flags->g_flag = 1;
      else if (isdigit(format[i])) {
        while (isdigit(format[i]) && i != (int)(s21_strlen(format) - 1)) {
          n_spaces_or_0_str[j] = format[i];
          i++;
          j++;
        }
        n_spaces_or_0_str[s21_strlen(n_spaces_or_0_str)] = '\0';

        if (flags->dot_flag) {
          s21_sscanf(n_spaces_or_0_str, "%d", &acc);
        } else
          s21_sscanf(n_spaces_or_0_str, "%d", &spaces_or_0_to_add);

        i--;
        s21_memset(n_spaces_or_0_str, 0, sizeof(n_spaces_or_0_str));
        j = 0;
      }
    }
  }

  if (flags->minus_flag) {
    flags->minus_flag += spaces_or_0_to_add;
  } else {
    // else if (flags->dot_flag) {
    // flags->dot_flag += spaces_or_0_to_add;
    // flags->dot_flag += acc;
    // }
    // else if (!flags->dot_flag && !flags->star_flag) { // !flags->minus_flag
    // &&  && format[format_idxs[start_ind][1]] == 'd'
    flags->width_flag += spaces_or_0_to_add;
    // }
  }

  if (star_flag) {
    if (flags->minus_flag)
      flags->minus_flag += width;
    else
      flags->width_flag += width;
    // flags->star_flag = 0;
  }

  if (!dot_star_flag)
    flags->dot_flag += acc;
  else {
    flags->dot_flag = va_arg(*args, int) + 1;
  }

  if (flags->plus_flag && flags->space_flag) flags->space_flag = 0;
}

int get_num_len(long num) {
  int cnt = 1;

  while (labs(num) >= 10) {
    num /= 10;
    cnt++;
  }

  return cnt;
}

void extract_digits_rev(long num, char* nums_ch, int num_len, int int_len,
                        int is_float, struct Flags* flags, int e_spec,
                        int cnt_for_e, int is_int, int rounded) {
  int acc = flags->dot_flag ? flags->dot_flag - 1 : 6;  // > 1?
  // делаем число положительным для упрощения логики
  int negative = 0, dot_put = 0;  //, dot_ind = 0;

  if (num < 0 || is_float < 0) {
    negative = 1;
    num *= -1;
    // if (!flags->zero_flag || flags->dot_flag) {
    nums_ch[0] = '-';
    num_len++;  // repeat?
                // }
                // if (flags->zero_flag) {
                //     nums_ch[0] = '-';
                //     // num_len++;
                // }
  }

  int sign_shift =
      negative || flags->plus_flag || (flags->space_flag && !negative);
  if (!num)  //!!NB
    nums_ch[num_len - 1] = '.';

  if (flags->space_flag && !negative) {  // 0?
    nums_ch[0] = ' ';
    num_len++;
  }

  if (flags->plus_flag &&
      !negative) {  // а при нуле?  обращаться по?? && (!flags->zero_flag ||
                    // flags->dot_flag)
    nums_ch[0] = '+';
    num_len++;
  }
  // int sign_shift = negative || flags->plus_flag || (flags->space_flag &&
  // !negative);

  if (flags->dot_flag && !is_float) {  // && flags->spaces
    int limit = flags->dot_flag - 1 - num_len;
    for (int i = sign_shift; i < limit + 2 * sign_shift; i++, num_len++)
      nums_ch[i] = '0';
  }

  if (is_int && flags->dot_flag == 1) {
    num_len++;
    if (!flags->sharp_flag) dot_put = 1;
  }

  // не передается
  if (abs(is_float) == 1 && !e_spec) {  // neg
    int i = sign_shift;

    for (; i < cnt_for_e + 1 + sign_shift;
         i++, num_len++) {  // || (flags->space_flag && !negative)
      if ((i == 1 && (!negative && !flags->plus_flag && !flags->space_flag)) ||
          (i == 2 &&
           (negative || flags->plus_flag || flags->space_flag))) {  // короче?
        nums_ch[i] = '.';
      } else
        nums_ch[i] = '0';
    }
    num_len--;
  }

  int i = is_int ? num_len - 2 : num_len - 1;
  int shift =
      (negative || flags->plus_flag || (flags->space_flag && flags->dot_flag) ||
       (flags->space_flag && !negative));

  if (!num && !is_float && !e_spec) {
    nums_ch[i] = '0';
    nums_ch[i + 1] = '\0';  //[num_len++]
  } else if (num && is_float && !e_spec && flags->dot_flag > 1 &&
             !flags->g_flag && rounded) {  // NB!
    nums_ch[i--] = '.';
    // dot_put = 1; // ?
  }

  i += (is_int && e_spec);
  num_len -=
      (is_float && !flags->dot_flag && num_len - int_len - 1 - sign_shift > 6);

  // if (is_float && num > 1 && negative && flags->zero_flag) { // sign_shift? {
  //     shift--;
  //     i = int_len + 1;
  //     num_len++;
  // }

  if (e_spec && num < 10) {         // more simple?
    int ind = sign_shift ? 0 : -1;  // добавить про пробел??? HERE?
    nums_ch[++ind] = (char)(num + 48);
    if (flags->g_flag)
      num_len--;
    else
      nums_ch[++ind] = '.';
  } else {  // 10?
    while (num > 0) {
      // 1. получаем последнюю цифру (остаток от деления на 10)
      int digit = num % 10;

      // // 2. выводим или сохраняем цифру
      // printf("%d ", digit);
      nums_ch[i] = (char)(digit + 48);

      // 3. отбрасываем последнюю цифру (целочисленное деление на 10)
      num /= 10;

      if (!dot_put && is_float &&
          ((!e_spec && i == int_len + 1 + shift) ||
           (e_spec && num < 10))) {  // is_neg  is_float == 1 make mor simple?
        // i--;
        nums_ch[--i] = '.';  // remove? change to --l ?
        dot_put = 1;
      }
      i--;
    }
  }

  if (e_spec && flags->g_flag && flags->dot_flag)  // kostyl?
    nums_ch[sign_shift + 1] = '\0';

  if (!dot_put && ((is_int && !flags->g_flag) || flags->sharp_flag)) {  //!!NB
    if (flags->sharp_flag && !is_int)  // && !e_spec
      num_len++;

    nums_ch[num_len - 1] = '.';
  }

  if (e_spec && flags->dot_flag) {
    nums_ch[2 + sign_shift + flags->dot_flag - 1] = '\0';
    num_len = (int)s21_strlen(nums_ch);  // nado??
  }
  int int_length = e_spec ? 1 : int_len;

  if (is_float &&
      (!flags->g_flag || flags->sharp_flag)) {  // for e ne nado pri .. ?
    // num_len -= -rounded;
    nums_ch[num_len] = '\0';  // nado?
    int fract_part = num_len - int_length - 1 - sign_shift +
                     (flags->dot_flag == 1);  // PLUS SPACE JUNTOS
    int diff = acc - fract_part;
    if (diff < 1) diff = 1;
    char zeroes[diff];
    // s21_memset(zeroes, 0, sizeof(zeroes));
    zeroes[0] = '\0';
    int len_to_deduct = fract_part;

    if (flags->g_flag || flags->sharp_flag)      // move upper!
      len_to_deduct = num_len - 1 - sign_shift;  // PLUS

    // int acc2 = acc - len_to_deduct;
    fill_arr_w_char(zeroes, acc - len_to_deduct, '0');
    s21_strcat(nums_ch, zeroes);
    // zeroes[0] = '\0';
  }
  num_len = (int)s21_strlen(nums_ch);  // nado?

  if (e_spec)
    add_exp(nums_ch, num, is_float, num_len, int_len, e_spec, cnt_for_e);
  else
    nums_ch[num_len] = '\0';
}

int determ_e_spec(int float_spec) {
  int e_spec = 0;

  if (float_spec == 'e')
    e_spec = 1;
  else if (float_spec == 'E')
    e_spec = 2;

  return e_spec;
}

long multiply_to_long(double val) {
  int mult = 1;

  while (fabs(val * mult - round(val * mult)) > 1e-9) {  // точность?
    mult *= 10;
    if (mult >= 1000000000L) break;
  }

  long val_big_long =
      lround(val * mult);  //(long)(val * mult); //// LONG???!!!!
  return val_big_long;
}

void float_processing_common(long val_big_long, char* substr,
                             struct Flags* flags, int is_float, int e_spec,
                             int cnt_for_e, int arr_len, int int_len,
                             int is_int, int rounded) {  // char* temp_str,
  if (flags->dot_flag != 1)  // где-то уменьшается, где увеличивается!
    arr_len++;

  char nums[1024];  // в подсчете выше учесть все нули?
  s21_memset(nums, 0, sizeof(nums));

  extract_digits_rev(val_big_long, nums, arr_len, int_len, is_float, flags,
                     e_spec, cnt_for_e, is_int, rounded);
  s21_strcat(substr, nums);
}

int float_processing(char* substr, struct Flags* flags, int float_spec,
                     double val) {  // va_list args,  char* temp_str,
  int rounded = check_zeros_after_round(val, flags->dot_flag - 1);
  // int int_part_increased = is_int_part_changed(val, flags->dot_flag - 1);

  // int length = get_str_len(args, flags);
  int is_float = (fabs(val) >= 1) ? 2 : 1;
  if (val < 0) is_float *= -1;
  int e_spec = determ_e_spec(float_spec), is_int = 0;

  long val_long = (long)val;  // long???!
  // int is_float = 1;

  int int_len = get_num_len(val_long);
  // double val_big = val;

  if ((long)val == val) is_int = 1;

  long val_big_long = multiply_to_long(val);
  int arr_len = get_num_len(val_big_long);
  if (float_spec == 'e')
    e_spec = 1;
  else if (float_spec == 'E')
    e_spec = 2;
  // double val_round = roundf(val);
  int arr_len2 = 0;

  if (flags->dot_flag == 1) {  // 1? && e_spec && val_round != (int)val
    val = rint(val);           // round
                               // arr_len2--;
  } else if (flags->g_flag && !e_spec && flags->dot_flag &&
             flags->dot_flag - arr_len < 1) {
    val = roundf(val);
    arr_len2--;
  } else if (flags->dot_flag > 1 && !e_spec) {
    double coef = pow(10.0, (double)(flags->dot_flag - 1));
    val = round(val * coef) / coef;
  }
  // else if (!flags->dot_flag) {
  else {
    val = round(val * 1000000.0) / 1000000.0;

    double coef = e_spec ? pow(10.0, (double)6 - int_len + 1) : 1000000.0;
    val = round(val * coef) / coef;

    while (fabs(val) > 999999.0 && fmod(val, 10.0) == 0.0) {
      val /= 10.0;
    }

    // int prec = flags->dot_flag ? flags->dot_flag - 1 : 6;
    // double coef = e_spec ? pow(10.0, 6.0 - (double)int_len + 1.0) : pow(10.0,
    // prec); val = round(val * coef) / coef;
  }

  long val_big_long2 = multiply_to_long(val);
  arr_len2 += get_num_len(val_big_long2);

  int mult = 1;
  int cnt_for_e = 0;

  // if (float_spec == 'e' || float_spec == 'E') {
  if (val_big_long2) {
    while ((int)fabsl(val * mult) < 1) {  // long? выход из цикла  fabs просто?
      mult *= 10;
      cnt_for_e++;

      if (mult >= 1000000000L) break;  // увеличить??
    }
  }

  float_processing_common(val_big_long2, substr, flags, is_float, e_spec,
                          cnt_for_e, arr_len2, int_len, is_int,
                          rounded);  // temp_str,
  int cnt_for_e_pos = 0;

  if (val_big_long2) {
    while ((int)fabsl(val) >= 10) {  // long? выход из цикла  fabs просто?
      val /= 10;
      cnt_for_e_pos++;

      if (mult >= 1000000000L) break;  // увеличить??
    }
  }

  if (abs(is_float) == 1) cnt_for_e *= -1;

  if (cnt_for_e_pos) cnt_for_e = cnt_for_e_pos;

  return e_spec ? cnt_for_e : 0;
}

void temp_str_concat(
    char* str, char* temp_str) {  //, struct Flags* flags) { // переназвать?
  s21_strcat(str, temp_str);
  s21_strcpy(temp_str, "");
  // reset_flags(&flags); // ????
}

void strcat_ind(char* str, const char* cur_str, int n_chars) {
  // str[0] = '\0';
  // int str_len = s21_strlen(cur_str);
  // int cur_str_len = s21_strlen(cur_str);

  for (int i = 0; i < n_chars; i++) {
    str[i] = cur_str[i];
  }

  str[n_chars] = '\0';
}

int s21_sprintf(char* str, const char* format, ...) {  // char*
  str[0] = '\0';
  va_list args;
  va_start(args, format);
  char temp_str[2048];
  s21_memset(temp_str, 0, sizeof(temp_str));
  char* cur_str;
  struct Flags flags = {0};
  int cnt_perc = count_perc_sign(format);  //&flags,
  int format_idxs[cnt_perc][2];
  fill_format_arr(format, format_idxs);  // &flags, cnt_perc,

  for (int i = 0, j = 0, k = 0; i < (int)s21_strlen(format); i++) {
    if (i == format_idxs[j][0]) {  // ???
      reset_flags(&flags);
      flags_select(&args, &flags, format, format_idxs, j);  // int width =
      char spec = format[format_idxs[j][1]];

      if (spec == '%') {                 // same as above
        temp_str_concat(str, temp_str);  // поднять выше??
        s21_strcat(str, "%");
      }

      else if (spec == 'c') {
        int char_n = va_arg(args, int);
        char char_to_add[2] = {(char)char_n, '\0'};
        add_spaces(str, temp_str, char_to_add, &flags, spec, 0);
      }

      else if (spec == 's') {
        cur_str = va_arg(args, char*);
        add_spaces(str, temp_str, cur_str, &flags, spec, 0);
      }

      else if ((spec == 'f' || spec == 'e' || spec == 'E')) {
        char float_spec = format[format_idxs[j][1]];
        char substr[1024];
        s21_memset(substr, 0, sizeof(substr));
        int is_num = 1;
        // temp_str ??

        if (flags.sharp_flag && !flags.dot_flag)  // spec == 'f' &&
          flags.sharp_flag = 0;

        if (flags.big_l_flag) {
          long double val = va_arg(args, long double);
          if (val < 0) is_num *= -1;
          float_processing(substr, &flags, float_spec, val);
        } else {
          double val = va_arg(args, double);
          if (val < 0) is_num *= -1;
          float_processing(substr, &flags, float_spec, val);  // long??
        }

        add_spaces(str, temp_str, substr, &flags, spec, is_num);
      }

      else if (spec == 'g' || spec == 'G') {
        // return BIG_L
        long double val_ld = 1.0;
        double val = 1.0;
        int is_num = 1;

        if (flags.big_l_flag) {
          val_ld = va_arg(args, double);
          if (val_ld < 0) is_num *= -1;
        } else {
          val = va_arg(args, double);
          if (val < 0) is_num *= -1;
        }

        // double val = va_arg(args, double); // float?
        char substr_f[1024];
        s21_memset(substr_f, 0, sizeof(substr_f));
        char substr_e[1024];
        s21_memset(substr_e, 0, sizeof(substr_e));
        int exp = 0;

        temp_str_concat(str, temp_str);  // needed? add also to float?

        long val_big = multiply_to_long(val);
        int num_len = get_num_len(val_big);

        char char_e = 101;
        char char_f = 102;

        if (spec == 'G') {
          char_e -= 32;
          char_f -= 32;
        }

        int acc = flags.dot_flag;
        if (flags.dot_flag && flags.dot_flag - 1 >= num_len) flags.dot_flag = 0;

        if (flags.big_l_flag)
          float_processing(substr_f, &flags, char_f, val_ld);
        else
          float_processing(substr_f, &flags, char_f, val);

        flags.dot_flag = acc;

        if (flags.big_l_flag)
          exp = float_processing(substr_e, &flags, char_e, val_ld);
        else
          exp = float_processing(substr_e, &flags, char_e, val);

        // big_l

        int upper_limit = flags.dot_flag ? flags.dot_flag - 1 : 6;
        if (exp < -4 || exp >= upper_limit)  // default   && val < 1
          // s21_strcat_ind(str, substr_e, flags.dot_flag - 2);
          // s21_strcat(str, substr_e);
          add_spaces(str, temp_str, substr_e, &flags, spec, is_num);
        else {
          add_spaces(str, temp_str, substr_f, &flags, spec, is_num);
        }
        // if (count_sign_digits(substr_e, 1, 1) < count_sign_digits(substr_f,
        // 0, 1))
        //     s21_strcat(str, substr_e);
        // else
        //     s21_strcat(str, substr_f);
      }

      else if (spec == 'd' || spec == 'u' ||
               spec == 'i') {  // укоротить до спец?
        long val = flags.l_flag ? va_arg(args, long)
                                : (long)va_arg(args, int);  // или как long?
        int is_num = (val < 0) ? -1 : 1;
        // neg дубль??

        if (flags.h_flag && !flags.l_flag) val = (short)val;

        if (spec == 'd' || spec == 'i' || (val > 0 && spec == 'u')) {
          int arr_len = get_num_len(val);
          int is_float = 0, e_spec = 0;
          char num_str[1024];  // ? 1024
          s21_memset(num_str, 0, sizeof(num_str));
          extract_digits_rev(val, num_str, arr_len, arr_len, is_float, &flags,
                             e_spec, 1, 0, 0);  // arr_len дважды
          add_spaces(str, temp_str, num_str, &flags, spec, is_num);
        }
      }

      else if (spec == 'o' || spec == 'x' || spec == 'X') {
        int base = (spec == 'o') ? 8 : 16;
        long val = va_arg(args, long);
        // отриц
        int arr_len = calculate_arr_len(val, base);
        char num_str[1024];
        s21_memset(num_str, 0, sizeof(num_str));

        // из-за добавлении пробелов все сдвигается
        // char nums_ch[arr_len]; // завершающий \0?
        convert_dec(num_str, arr_len, val, base, &flags);
        add_spaces(str, temp_str, num_str, &flags, spec, 1);
      }

      else if (spec == 'p') {
        int base = 16;
        // int length = flags.width_flag; // REPEATING (flags.star_flag) ? width
        // :
        long val = va_arg(args, long);
        int arr_len = calculate_arr_len(val, base);
        char num_str[1024];  // ?
        s21_memset(num_str, 0, sizeof(num_str));
        convert_dec(num_str, arr_len, val, base, &flags);
        add_spaces(str, temp_str, num_str, &flags, spec, 1);  // v samyi niz??
      }

      i = format_idxs[j][1];
      j++;
      k = 0;
    } else if (i != format_idxs[j][0] - 1 && i != format_idxs[j][1]) {
      temp_str[k] = format[i];
      temp_str[k + 1] = '\0';
      k++;
    }
  }

  if (s21_strlen(temp_str)) s21_strcat(str, temp_str);
  va_end(args);
  return s21_strlen(str);
}

// s d f с разными проверить %%
// for float length o x

// сочетание пробелов и нулей
// minus flag check
// -lm
// точно подсчитать арр_лен
// zero_flag!! sharp
//(число) не только для f? s?
// long double

// ne isfloat, а на флаг ориетировнаться!

// зависает, когда даешь int в g. Условие выхода из вайл!
// %d 0 некооретно!!
// минус считается за знак
// некорретно !-0.0183
//отриц в o y x
//#
// f 10 убрать зависание while ограничить 20 итер -- в цикл for переделать

// if (format[format_idxs[j][1]] == 's')
//     cur_str = va_arg(args, char*);
// else {
//     int char_n = va_arg(args, int);
//     char char_str[2] = {(char)char_n, '\0'};
//     strcpy(cur_str, char_str);
//     // s21_memset(char_str, 0, sizeof(char_str));
//     // strcpy(char_str, "");
//     // cur_str[0] = (char)char_n;
//     // cur_str[1] = '\0';
// }

// .h to delete

// #include <stdio.h>
// #include <string.h>
// #include <stdarg.h>
// #include <math.h>
// #include <ctype.h>
// #include <stdlib.h>

// // int s21_sprintf(char*, const char*, ...);

// struct Flags {
//     short minus_flag, plus_flag, space_flag, sharp_flag, zero_flag, dot_flag,
//     h_flag, l_flag, big_l_flag, o_flag, x_flag, big_x_flag, p_flag, g_flag,
//     star_flag, width_flag; //, spaces; h flag нужен?
// };

// void reset_flags(struct Flags*);
// int calculate_arr_len(long, int);
// void convert_dec(char*, int, long, int, struct Flags*);
// int count_perc_sign(struct Flags*, const char*);
// void fill_format_arr(const char*, struct Flags*, int, int (*)[2]);
// void flags_select(struct Flags*, const char*, int (*)[2], int);
// int add_zeroes_spaces_right(char*, int, int, int, struct Flags*, int);
// int get_num_len(long);
// void extract_digits_rev(long, char*, int, int, int, struct Flags*, int, int,
// int); int get_str_len(va_list, struct Flags*); void
// add_zeroes_spaces_left(char*, char*, int, struct Flags*); int
// determ_e_spec(int); void float_processing_common(long, char*, char*, struct
// Flags*, int, int, int, int, int, int, int); int
// float_processing_long(va_list, char*, char*, struct Flags*, int, long
// double); int float_processing(va_list, char*, char*, struct Flags*, int,
// double); void temp_str_concat(char*, char*); int s21_sprintf(char*, const
// char*, ...); //char*

// delete var names

// void flags_select(int, char*[], struct Flags*);
// int find_first_file_name_ind(int, char*[]);
// char[BUFFER_SIZE]

// void flags_select(struct Flags* flags, const char* format, int
// (*format_idxs)[2], int start_ind) {
//     // reset_flags(&flags);
//     char n_spaces_str[256]; // оставить один?
//     s21_memset(n_spaces_str, 0, sizeof(n_spaces_str));
//     // char n_zeroes_str[256];
//     // s21_memset(n_zeroes_str, 0, sizeof(n_zeroes_str));
//     // int spaces_to_add = 0, zeroes_to_add = 0;
//     int spaces_or_0_to_add = 0;

//     for (int i = 0; i < (int)s21_strlen(format); i++) {
//         if (i >= format_idxs[start_ind][0] && i <= format_idxs[start_ind][1])
//         {
//             if (format[i] == '+')
//                 flags->plus_flag = 1;
//             else if (format[i] == '-')
//                 flags->minus_flag = 1; // надо?
//             else if (format[i] == ' ')
//                 flags->space_flag = 1;
//             else if (format[i] == '#')
//                 flags->sharp_flag = 1;
//             else if (format[i] == '0')
//                 flags->zero_flag = 1;
//             else if (format[i] == '.')
//                 flags->dot_flag = 1;
//             else if (format[i] == 'h')
//                 flags->h_flag = 1;
//             else if (format[i] == 'l')
//                 flags->l_flag = 1;
//             else if (format[i] == 'L')
//                 flags->big_l_flag = 1;
//             else if (format[i] == 'o')
//                 flags->o_flag = 1;
//             else if (format[i] == 'x')
//                 flags->x_flag = 1;
//             else if (format[i] == 'X')
//                 flags->big_x_flag = 1;
//             else if (format[i] == 'p')
//                 flags->p_flag = 1;
//             else if (format[i] == '*')
//                 flags->star_flag = 1;
//             else if (format[i] == 'g' || format[i] == 'G')
//                 flags->g_flag = 1;
//         }
//     }

//     for (int i = 0, j = 0; i < (int)s21_strlen(format); i++) {
//         if (i >= format_idxs[start_ind][0] && i <= format_idxs[start_ind][1])
//         {
//             while (isdigit(format[i]) && i < (int)(s21_strlen(format) - 1)) {
//                 n_spaces_str[j] = format[i];
//                 // printf(" %c ", n_spaces_str[j]);
//                 i++;
//                 j++;
//             }
//             n_spaces_str[s21_strlen(n_spaces_str)] = '\0';
//             sscanf(n_spaces_str, "%d", &spaces_or_0_to_add);
//         }
//     }

//     // printf(" %s ", n_spaces_str);

//     if (flags->minus_flag) {
//         flags->minus_flag += spaces_or_0_to_add;
//     }
//     else if (flags->dot_flag) {
//         flags->dot_flag += spaces_or_0_to_add;
//     }
//     else if (!flags->dot_flag && !flags->star_flag) { // !flags->minus_flag
//     &&  && format[format_idxs[start_ind][1]] == 'd'
//         flags->width_flag += spaces_or_0_to_add;
//     }

//             // else if (flags->minus_flag) {
//             //     if (isdigit(format[i])) {
//             //         n_spaces_str[j] = format[i];
//             //         j++;
//             //         // printf(" %s ", n_spaces_str);
//             //     }
//             //     else { // else if (isdigit(format[i])) { // else?
//             //         n_spaces_str[s21_strlen(n_spaces_str)] = '\0';
//             //         // printf("   %s  ", n_spaces_str);
//             //         sscanf(n_spaces_str, "%d", &spaces_to_add);
//             //         // printf(" %d ", spaces_to_add);
//             //         flags->minus_flag += spaces_to_add;
//             //     }
//             // }

//     //         else if (flags->minus_flag) {
//     //             while (isdigit(format[i]) || i != (int)(s21_strlen(format)
//     - 1)) {
//     //                 n_spaces_str[j] = format[i];
//     //                 i++;
//     //                 j++;
//     //                 // printf(" %s ", n_spaces_str);
//     //             }
//     //             n_spaces_str[s21_strlen(n_spaces_str)] = '\0';
//     //             // printf("   %s  ", n_spaces_str);
//     //             sscanf(n_spaces_str, "%d", &spaces_to_add);
//     //             // printf(" %d ", spaces_to_add);
//     //             flags->minus_flag += spaces_to_add;
//     //         }
//     //         // объединить?
//     //         else if (!flags->dot_flag && !flags->star_flag) { //
//     !flags->minus_flag &&  && format[format_idxs[start_ind][1]] == 'd'
//     //             // printf("%c", format[i]);
//     //             while (isdigit(format[i]) || i != (int)(s21_strlen(format)
//     - 1)) {
//     //                 n_spaces_str[j] = format[i];
//     //                 i++;
//     //                 j++;
//     //             }
//     //             // else { // else if (isdigit(format[i])) { // else?
//     //             n_spaces_str[s21_strlen(n_spaces_str)] = '\0';
//     //             // printf(" %s ", n_spaces_str);
//     //             // printf("   %s  ", n_spaces_str);
//     //             sscanf(n_spaces_str, "%d", &spaces_to_add);
//     //             // printf(" %d ", spaces_to_add);
//     //             flags->width_flag += spaces_to_add;
//     //             // printf("%d", flags->width_flag);
//     //             // }
//     //         }

//     //         else if (flags->dot_flag) {
//     //             while (isdigit(format[i]) || i != (int)(s21_strlen(format)
//     - 1)) {
//     //                 n_zeroes_str[j] = format[i];
//     //                 i++;
//     //                 j++;
//     //             }
//     //             n_zeroes_str[s21_strlen(n_zeroes_str)] = '\0';
//     //             sscanf(n_zeroes_str, "%d", &zeroes_to_add);
//     //             flags->dot_flag += zeroes_to_add;
//     //         }

//     //         // else if (flags->dot_flag) {
//     //         //     if (isdigit(format[i])) {
//     //         //         n_zeroes_str[j] = format[i];
//     //         //         j++;
//     //         //     }
//     //         //     else { // else if (isdigit(format[i])) { // else?
//     //         //         n_zeroes_str[s21_strlen(n_zeroes_str)] = '\0';
//     //         //         sscanf(n_zeroes_str, "%d", &zeroes_to_add);
//     //         //         flags->dot_flag += zeroes_to_add;
//     //         //     }
//     //         // }

//     //             // flags->minus_flag += 17; // ?????
//     //         // }

//     //         // else if (i && format[i-1] == '-' && isdigit(format[i])) {
//     //         //     flags->minus_flag += 17; // ?????
//     //         // }

//     //         // else if (flags->minus_flag && isdigit(format[i]))
//     //         // else if (i && format[i-1] == '-' && isdigit(format[i]))
//     //         //     flags->minus_flag += 17; // ?????
//     //             // flags->spaces = 8;

//     //         // i = format_idxs[start_ind][1];
//     //     }
//     // }
// }

// "%*.*s"

// 14.5 - 15
// double s21_round_to_even(double val) {
//     double integral;
//     double fract = modf(val, &integral); // Разбиваем на целое и дробь

//     if (fabs(fract) == 0.5) {
//         // Если дробь ровно 0.5, проверяем четность целой части
//         if (fmod(integral, 2.0) == 0.0)
//             return integral; // Четное — оставляем как есть
//         else
//             return integral + (val > 0 ? 1.0 : -1.0); // Нечетное — округляем
//             дальше
//     }
//     // В остальных случаях — обычное округление
//     return round(val);
// }

// int float_processing_long(va_list args, char* substr, char* temp_str, struct
// Flags* flags, int float_spec, long double val) {
//     int length = get_str_len(args, flags);
//     int is_float = (fabsl(val) >= 1) ? 2 : 1;
//     int e_spec = determ_e_spec(float_spec), is_int = 0;

//     if ((long)val == val)
//         is_int = 1;

//     if (flags->dot_flag > 1) {
//         double coef = pow(10.0, (double)(flags->dot_flag - 1));
//         val = round(val * coef) / coef;
//     }
//     else if (flags->dot_flag == 1) {
//         val = roundl(val);
//         // printf(" %lf ", val);
//     }

//     // printf(" %d ", (int)val2);
//     // printf(" %d ", (int)val + 1);

//     long val_long = (long)val; // long???!
//     // int is_float = 1;

//     int int_len = get_num_len(val_long);
//     // long double val_big = val;

//     // while (fabs(val_big - floor(val_big)) > 1e-9)
//     //     val_big *= 10;

//     // printf(" %lf ", val_big);

//     // int mult = 1;

//     // while ((long)(val * mult) != (val * mult)) // int? выход из цикла
//     //     mult *= 10;

//     long double mult = 1.0L;

//     while (fabsl(val * mult - roundl(val * mult)) > 1e-18L) {
//         mult *= 10.0L;
//         if (mult > 1e18L) break;
//     }

//     long val_big_long = (long)(val * mult); //// LONG???!!!!
//     int arr_len = get_num_len(val_big_long);

//     mult = 1;
//     int cnt_for_e = 0;

//     // if (float_spec == 'e' || float_spec == 'E') {
//     if (val_big_long) {
//         while ((int)fabsl(val * mult) < 1) { // long? выход из цикла ????
//             mult *= 10;
//             cnt_for_e++;
//         }
//     }

//     // int arr_len = get_num_len(val_big_long) + 1;
//     float_processing_common(val_big_long, substr, temp_str, flags, is_float,
//     length, e_spec, cnt_for_e, arr_len, int_len, is_int);

//     if (is_float == 1)
//         cnt_for_e *= -1;

//     return e_spec ? cnt_for_e : 0;
//     //  ? (!e_spec) :

//     // return substr;

//     // i = format_idxs[j][1];
//     // j++;
//     // k = 0;
//     // reset_flags(&flags);
// }

// int float_processing_long(char* substr, char* temp_str, struct Flags* flags,
// int float_spec, long double val) { // va_list args,
//     int length = 0; // get_str_len(args, flags);
//     int is_float = (fabsl(val) >= 1) ? 2 : 1;
//     int e_spec = determ_e_spec(float_spec), is_int = 0;

//     if ((long)val == val)
//         is_int = 1;

//     if (float_spec == 'e')
//         e_spec = 1;
//     else if (float_spec == 'E')
//         e_spec = 2;

//     if (flags->dot_flag > 1) {
//         double coef = powl(10.0, (double)(flags->dot_flag - 1));
//         val = round(val * coef) / coef;
//     }
//     else if (flags->dot_flag == 1) {
//         val = roundf(val);
//         // printf(" %lf ", val);
//     }

//     // printf(" %f ", val);

//     // printf(" %d ", (int)val2);
//     // printf(" %d ", (int)val + 1);

//     long val_long = (long)val; // long???!
//     // int is_float = 1;

//     int int_len = get_num_len(val_long);
//     // double val_big = val;

//     // while (fabs(val_big - floor(val_big)) > 1e-9)
//     //     val_big *= 10;

//     // printf(" %ld ", val_long);

//     long mult = 1;
//     // printf(" %d ", mult);

//     while (fabsl(val * mult - lroundl(val * mult)) > 1e-9) {
//         mult *= 10;
//         if (mult >= 1000000000L) break;
//     }

//     // while ((long)(val * mult) != (val * mult)) // int? выход из цикла
//     //     mult *= 10;

//     // printf(" %ld ", mult);

//     long val_big_long = lround(val * mult); //(long)(val * mult); ////
//     LONG???!!!! int arr_len = get_num_len(val_big_long);

//     mult = 1;
//     int cnt_for_e = 0;

//     // if (float_spec == 'e' || float_spec == 'E') {
//     if (val_big_long) {
//         while ((int)fabsl(val * mult) < 1) { // long? выход из цикла  fabs
//         просто?
//             mult *= 10;
//             cnt_for_e++;
//         }
//     }

//     // printf(" %ld ", val_big_long);

//     // int arr_len = get_num_len(val_big_long) + 1;

//     float_processing_common(val_big_long, substr, flags, is_float, length,
//     e_spec, cnt_for_e, arr_len, int_len, is_int, 0); // temp_str,

//     // if (flags->dot_flag != 1) //
//     //     arr_len++;

//     // if (flags->star_flag)
//     //     add_zeroes_spaces_left(substr, temp_str, length - arr_len,
//     &flags);

//     // char nums[1024]; // в подсчете выше учесть все нули?
//     // s21_memset(nums, 0, sizeof(nums));

//     // // char nums[arr_len];
//     // // char nums[arr_len + 1]; // + 1 nado???

//     // extract_digits_rev(val_big_long, nums, arr_len, int_len, is_float,
//     flags, e_spec, cnt_for_e, is_int);
//     // temp_str_concat(substr, temp_str);
//     // s21_strcat(substr, nums);

//     if (abs(is_float) == 1)
//         cnt_for_e *= -1;

//     // printf(" %d ", cnt_for_e);

//     // if (e_spec)
//     //     return cnt_for_e;
//     // else
//     //     return 0;

//     return e_spec ? cnt_for_e : 0;
//     //  ? (!e_spec) :

//     // return substr;

//     // i = format_idxs[j][1];
//     // j++;
//     // k = 0;
//     // reset_flags(&flags);
// }

// BIG L

// if (flags.big_l_flag) {
//     float_processing_long(substr_f, temp_str, &flags, 'f', val_ld);
//     exp = float_processing_long(substr_e, temp_str, &flags, 'e', val_ld);
// } else {
//     int acc = flags.dot_flag;
//     if (flags.dot_flag && flags.dot_flag - 1 >= num_len)
//         flags.dot_flag = 0;

//     float_processing(substr_f, temp_str, &flags, 'f', val, width);
//     flags.dot_flag = acc;
//     exp = float_processing(substr_e, temp_str, &flags, 'e', val, width);
//     // }
// }
// else {
//     // if (flags.big_l_flag) {
//     //     float_processing_long(substr_f, temp_str, &flags, 'F', val_ld);
//     //     exp = float_processing_long(substr_e, temp_str, &flags, 'E',
//     val_ld);
//     // }
//     // else {
//         // float_processing(substr_f, temp_str, &flags, 'F', val, width);
//         // exp = float_processing(substr_e, temp_str, &flags, 'E', val,
//         width);
//     int acc = flags.dot_flag;
//     if (flags.dot_flag && flags.dot_flag - 1 >= num_len)
//         flags.dot_flag = 0;

//     float_processing(substr_f, temp_str, &flags, 'F', val, width);
//     flags.dot_flag = acc;
//     exp = float_processing(substr_e, temp_str, &flags, 'E', val, width);
//     // }
// }

// char* str_ = "ovs";
// char* str_2 = "test";
// char* str_3 = s21_insert(str_, str_2, 1);
// printf("%s\n", str_3);

// int n = 117;
// int* ptr = &n;

// 10.5 правильно, а * 10 нет!
// s21_sprintf(str, "%11.4e", 500.215);
// s21_sprintf(str, "%.3e", 0.00001);

// s21_sprintf(str, "%.3e", 0.00001);
// s21_sprintf(str, "%.3f", 0.0001);
// s21_sprintf(str, "%.3e", 5091.2);
// s21_sprintf(str, "%9.4g", 400.1);
// s21_sprintf(str, "%Lf", -245199396.348724L);
// sprintf(str, "%#12.2f", 0.004); //     s21_sprintf(str, "%.*f", 15.5); ERROR
// s21_sprintf(str, "%.*2f", 15.5); "c" завис! "11.55"   без спец завис!
// s21_sprintf(str, "%*.8f", 1.3); - seg fё s21_sprintf(str, "%.3g", 6051.4);
// s21_sprintf(str, "%-18f", 10.999441); // 1.004. 10.999441 NBB!!!???

// s21_sprintf(str, "%010f", -12.5); // NB

// s21_sprintf(str, "%*.0f", 14, 2345.85);
// sprintf(str, "%*.0f", 14, -2345.85);
// s21_sprintf(str, "%.2Lf", 80478709789.405L);

// int n = 117;
// int* ptr = &n;

// s21_sprintf(str, "%*e.", 20, 511.201);    // %.7f.%2c slilis'!
// sprintf(str, "%6.0f %10.1f %.1s!", 10.999, 44.999, "vs"); !ERROR
// s21_sprintf(str, "%#6.0f!%#-5.0f?%d.%-10.3s..", -10.999, -11.777, 5758,
// "school21"); s21_sprintf(str, "%9.4e %12s", -10.12334, "school21");
// s21_sprintf(str, "%-10.0f, % 014.*d %c9 %.7d", 14.49, 6, 10, 'A', 768500); //
// 14-15 sprintf(str, "%-9G %6.1s %-15.*f...%o", 0.045, "vs", 7, 1.07, 15);
// sprintf(str, "%5s%-10.3e[]%#.0f", "vs", 0.006, -1993.3989);
// s21_sprintf(str, "%6.0f %.1s!", 44.999, "vs"); ERORR
// printf(" %d ", (int)strlen(str));
// sprintf(str, "%-10.3o", 7000);

// sprintf(str, "%-13.2f", 10553.593); //     s21_sprintf(str, "%.*f", 15.5);
// ERROR  s21_sprintf(str, "%.*2f", 15.5); "c" завис! "11.55"   без спец завис!
// printf("%s", str);

// s21_sprintf(str, "%15e", 5.12); //     s21_sprintf(str, "%.*f", 15.5); ERROR
// s21_sprintf(str, "%.*2f", 15.5); "c" завис! "11.55" printf("%s", str);

// char str[4096];
// s21_memset(str, 0, sizeof(str));
// sprintf(str, "%*f", 7, 100.5);  //     s21_sprintf(str, "%.*f", 15.5); ERROR
// s21_sprintf(str, "%.*2f", 15.5); "c" завис! "11.55" printf("%s", str);

// int n = 5;
// int* ptr = &n;
// sprintf(str, "%p", ptr);
// printf("%s ", str);

// char str2[4096];
// sprintf(str2, "%p", ptr);
// printf("%s ", str2);
// printf(" %d ", strcmp(str, str2));

// printf("%d ", s21_strlen(str));
// printf("%d ", s21_strlen(str2));

//         if (flags->dot_flag >= (int)s21_strlen(nums_ch))
//         nums_ch[sign_shift+1] = '\0';
//     else
//         nums_ch[sign_shift+flags->dot_flag] = '\0';
// }

//     if (flags->zero && !flags->minus && (str2[0] == '0')) {
//     for (int i = 1; str2[i]; i++) {
//         if (str2[i] == '+' || str2[i] == '-' || str2[i] == ' ') {
//             char tmp = str2[i];
//             str2[i] = '0';
//             str2[0] = tmp; // Выносим знак в самое начало
//             break;
//         }
//     }
// }