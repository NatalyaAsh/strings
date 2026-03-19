#include "s21_string.h"

// Первое вхождение символа c в первых n байтах строки str
void *s21_memchr(const void *str, int c, s21_size n) {
  const unsigned char *pstr = str;
  unsigned char uc = c;
  void *found = S21_NULL;
  int flag = 1;
  for (; n > 0 && flag; n--) {
    if (*pstr == uc) {
      found = (void *)pstr;
      flag = 0;
    }
    pstr++;
  }
  return found;
}

// Сравниваем максимум первые n байтов str1 и str2
int s21_memcmp(const void *str1, const void *str2, s21_size n) {
  const unsigned char *pstr1 = str1;
  const unsigned char *pstr2 = str2;
  int diff = 0;
  for (; n > 0 && diff == 0; n--) {
    diff = *pstr1 - *pstr2;
    pstr2++, pstr1++;
  }
  return diff;
}

// Копирует n символов из src в dest
void *s21_memcpy(void *dest, const void *src, s21_size n) {
  unsigned char *pdest = dest;
  const unsigned char *psrc = src;
  for (s21_size i = 0; i < n; i++) {
    *pdest = *psrc;
    pdest++;
    psrc++;
  }
  return dest;
}

// Копирует символ с в первые n символов строки str
void *s21_memset(void *str, int c, s21_size n) {
  const unsigned char *pstr = str;
  unsigned char uc = c;
  for (s21_size i = 0; i < n; i++) {
    *(char *)pstr = uc;
    pstr++;
  }
  return str;
}

// Добавляет строку src в конец строки dest длиной до n символов
char *s21_strncat(char *dest, const char *src, s21_size n) {
  s21_size i = 0, len = s21_strlen(dest);
  for (; i < n && src[i] != '\0'; i++) dest[i + len] = src[i];
  dest[i + len] = '\0';
  return dest;
}

// Поиск первого вхождения символа С в строке str
char *s21_strchr(const char *str, int c) {
  char *pointer = S21_NULL;
  // for(;*str && *str!=c && *str!='\0'; str++);
  for (; *str && *str != c; str++)
    ;
  if (*str == c) pointer = (char *)str;
  return pointer;
}

// Сравниваем максимум первые n байтов str1 и str2
int s21_strncmp(const char *str1, const char *str2, s21_size n) {
  s21_size i = 0;
  for (; *str1 != '\0' && *str2 != '\0' && *str1 == *str2 && i < n;
       str1++, str2++, i++)
    ;
  return i == n ? 0 : *str1 - *str2;
}

// Поиск последнего вхождения символа С в строке str
char *s21_strrchr(const char *str, int c) {
  char *found = S21_NULL;
  for (; *str != '\0'; str++) {
    if (*str == c) found = (char *)str;
  }
  return found;
}

// Находит первое вхождение всей строки  needle в строке haystack
char *s21_strstr(const char *haystack, const char *needle) {
  if (haystack == S21_NULL || needle == S21_NULL) return S21_NULL;
  if (*needle == '\0') return (char *)haystack;
  s21_size needle_len = s21_strlen(needle);
  const char *pointer = haystack;
  char *found = S21_NULL;
  int flagFound = 0;
  for (; *pointer && flagFound == 0; pointer++) {
    if (s21_strncmp(pointer, needle, needle_len) == 0) {
      flagFound = 1;
      found = (char *)pointer;
    }
  }
  return found;
}

// Копирует до n символов из строки, на которую указывает src, в dest.
char *s21_strncpy(char *dest, const char *src, s21_size n) {
  s21_size i;
  for (i = 0; i < n && src[i] != '\0'; i++) {
    dest[i] = src[i];
  }
  for (; i < n; i++) {
    dest[i] = '\0';
  }
  return dest;
}

// Вычисляет длину начального сегмента str1, который полностью состоит из
// символов, не входящих в str2.
s21_size s21_strcspn(const char *str1, const char *str2) {
  s21_size length = 0, i, j;
  int flag = 0;
  s21_size len1 = s21_strlen(str1);
  s21_size len2 = s21_strlen(str2);
  for (i = 0; i < len1 && flag == 0; i++) {
    for (j = 0; j < len2 && flag == 0; j++) {
      if (str1[i] == str2[j]) {
        flag = 1;
      }
    }
    if (!flag) {
      length++;
    }
  }
  return length;
}

char *s21_strerror(int errnum) {
  static char error[256];
  if (errnum < 0 || errnum >= S21_ERR_COUNT) {
    s21_sprintf(error, "%s %d", MSG_ERR, errnum);
  } else {
    const char *errors[] = S21_ERRORS_LIST;
    s21_strcpy(error, errors[errnum]);
  }
  return error;
}

// Находит первый символ в строке str1, который соответствует любому символу,
// указанному в str2.
char *s21_strpbrk(const char *str1, const char *str2) {
  s21_size i, j;
  int flag = 0;
  s21_size len1 = s21_strlen(str1);
  s21_size len2 = s21_strlen(str2);
  for (i = 0; i < len1 && flag == 0; i++) {
    for (j = 0; j < len2 && flag == 0; j++) {
      if (str1[i] == str2[j]) {
        flag = 1;
        break;
      }
    }
  }
  if (!flag) {
    return S21_NULL;
  }
  return (char *)(str1 + (i - 1));
}

// Разбивает строку str на ряд токенов, разделенных delim.
char *s21_strtok(char *str, const char *delims) {
  static char *posicion = S21_NULL;
  if (str != S21_NULL) {
    posicion = str;
  }
  if (posicion == S21_NULL || *posicion == '\0') {
    return S21_NULL;
  }
  while (*posicion != '\0' && s21_strchr(delims, *posicion) != S21_NULL) {
    posicion++;
  }
  if (*posicion == '\0') {
    return S21_NULL;
  }
  char *token = posicion;
  while (*posicion != '\0' && s21_strchr(delims, *posicion) == S21_NULL) {
    posicion++;
  }
  if (*posicion != '\0') {
    *posicion = '\0';
    posicion++;
  }
  return token;
}

// Дополнительные функции
int s21_strcmp(const char *str1, const char *str2) {
  for (; *str1 && *str1 == *str2; str1++, str2++)
    ;
  return *str1 - *str2;
}

s21_size s21_strlen(const char *str) {
  s21_size len = 0;
  for (; *(str + len); len++)
    ;
  return len;
}

char *s21_strcat(char *dest, const char *src) {
  s21_size i = 0, len = s21_strlen(dest);
  for (; src[i] != '\0'; i++) dest[i + len] = src[i];
  dest[i + len] = '\0';
  return dest;
}

char *s21_strcpy(char *dest, const char *src) {
  char *str = dest;
  for (const char *p = src; *p != '\0'; p++) {
    *dest = *p;
    dest++;
  }
  *dest = '\0';
  return str;
}

// Возвращает длину начального участка строки str1, которая состоит только из
// символов строки str2.
s21_size s21_strspn(const char *str1, const char *str2) {
  s21_size lenght = 0;
  for (const char *p = str1; *p != '\0'; p++) {
    int flag = 0;
    for (const char *cmp = str2; *cmp != '\0'; cmp++) {
      if (*p == *cmp) {
        flag = 1;
        break;
      }
    }
    if (flag == 0) {
      break;
    }
    lenght++;
  }
  return lenght;
}

// смена нижнего регистра на верхний
void *s21_to_upper(const char *str) {
  char *pstr = S21_NULL;
  if (str) pstr = (char *)malloc((s21_strlen(str) + 1) * sizeof(char));
  if (pstr) {
    s21_strcpy(pstr, str);
    for (char *p = pstr; *p != '\0'; p++) {
      if (*p >= 'a' && *p <= 'z') {
        *p -= 32;
      }
    }
  }
  return (void *)pstr;
}

// смена верхнего регистра на нижний
void *s21_to_lower(const char *str) {
  char *pstr = S21_NULL;
  if (str) pstr = (char *)malloc((s21_strlen(str) + 1) * sizeof(char));
  if (pstr) {
    s21_strcpy(pstr, str);
    for (char *p = pstr; *p != '\0'; p++) {
      if (*p >= 'A' && *p <= 'Z') {
        *p += 32;
      }
    }
  }
  return (void *)pstr;
}

// вставляет строку в определённую позицию (индекс)
void *s21_insert(const char *src, const char *str, s21_size start_index) {
  char *result = S21_NULL;
  if (src && str) {
    s21_size src_len = s21_strlen(src);
    s21_size str_len = s21_strlen(str);
    if (start_index <= src_len) {
      s21_size size = src_len + str_len + 1;
      char *ptr = (char *)calloc(size, sizeof(char));
      if (ptr) {
        s21_strncpy(ptr, src, start_index);
        s21_strcat(ptr, str);
        s21_strcat(ptr, src + start_index);
        result = ptr;
      }
    }
  }
  return (void *)result;
}

// убирает указанные символы с начала и окнца строки
void *s21_trim(const char *src, const char *trim_chars) {
  char *result = S21_NULL;
  if (src) {
    if (trim_chars) {
      s21_size prefix_len = s21_strspn(src, trim_chars);
      src += prefix_len;
    }
    s21_size len = s21_strlen(src);
    int i = len - 1;
    if (trim_chars) {
      while (i >= 0 && s21_strchr(trim_chars, src[i])) {
        --i;
      }
    }
    int res_len = i + 1;
    if (res_len >= 0) {
      result = malloc((res_len + 1) * sizeof(char));
      for (int j = 0; j < res_len; ++j) {
        result[j] = src[j];
      }
      result[res_len] = '\0';
    }
  }
  return result;
}