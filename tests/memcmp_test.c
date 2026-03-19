#include "tests.h"

START_TEST(memcmp_1) {
  char s1[] = "Hello, world!";
  char s2[] = "Hello, world!";
  s21_size n = 7;
  int n1 = memcmp(s1, s2, n);
  n1 = n1 > 0 ? 1 : n1 == 0 ? 0 : -1;
  int n2 = s21_memcmp(s1, s2, n);
  n2 = n2 > 0 ? 1 : n2 == 0 ? 0 : -1;
  ck_assert_int_eq(n1, n2);
}
END_TEST

START_TEST(memcmp_2) {
  char s1[] = "Hello, world!";
  char s2[] = "Hello, world!";
  s21_size n = 13;
  int n1 = memcmp(s1, s2, n);
  n1 = n1 > 0 ? 1 : n1 == 0 ? 0 : -1;
  int n2 = s21_memcmp(s1, s2, n);
  n2 = n2 > 0 ? 1 : n2 == 0 ? 0 : -1;
  ck_assert_int_eq(n1, n2);
}
END_TEST

START_TEST(memcmp_3) {
  char s1[] = "Hello, world!";
  char s2[] = "Hello, world!";
  s21_size n = 0;
  int n1 = memcmp(s1, s2, n);
  n1 = n1 > 0 ? 1 : n1 == 0 ? 0 : -1;
  int n2 = s21_memcmp(s1, s2, n);
  n2 = n2 > 0 ? 1 : n2 == 0 ? 0 : -1;
  ck_assert_int_eq(n1, n2);
}
END_TEST

START_TEST(memcmp_4) {
  char s1[] = "Hello, world!";
  char s2[] = "Hello, world!";
  s21_size n = 14;
  int n1 = memcmp(s1, s2, n);
  n1 = n1 > 0 ? 1 : n1 == 0 ? 0 : -1;
  int n2 = s21_memcmp(s1, s2, n);
  n2 = n2 > 0 ? 1 : n2 == 0 ? 0 : -1;
  ck_assert_int_eq(n1, n2);
}
END_TEST

// START_TEST(memcmp_5) {
//   char *s1 = "";
//   char *s2 = "";
//   s21_size n = 14;
//   //printf("s21: %i\n", s21_memcmp(s1, s2, n));
//   //printf("string: %i\n", memcmp(s1, s2, n));

//   int n1 = memcmp(s1, s2, n);
//   n1 = n1 > 0 ? 1 : n1 == 0 ? 0 : -1;
//   int n2 = s21_memcmp(s1, s2, n);
//   n2 = n2 > 0 ? 1 : n2 == 0 ? 0 : -1;
//   ck_assert_int_eq(n1, n2);
// }
// END_TEST

START_TEST(memcmp_6) {
  char s1[] = "";
  char s2[] = "";
  s21_size n = 0;
  int n1 = memcmp(s1, s2, n);
  n1 = n1 > 0 ? 1 : n1 == 0 ? 0 : -1;
  int n2 = s21_memcmp(s1, s2, n);
  n2 = n2 > 0 ? 1 : n2 == 0 ? 0 : -1;
  ck_assert_int_eq(n1, n2);
}
END_TEST

START_TEST(memcmp_7) {
  char s1[] = "69917020";
  char s2[] = "6991702H";
  s21_size n = 8;
  int n1 = memcmp(s1, s2, n);
  n1 = n1 > 0 ? 1 : n1 == 0 ? 0 : -1;
  int n2 = s21_memcmp(s1, s2, n);
  n2 = n2 > 0 ? 1 : n2 == 0 ? 0 : -1;
  ck_assert_int_eq(n1, n2);
}
END_TEST

START_TEST(memcmp_8) {
  char s1[] = "6991702H";
  char s2[] = "69917020";
  s21_size n = 8;
  int n1 = memcmp(s1, s2, n);
  n1 = n1 > 0 ? 1 : n1 == 0 ? 0 : -1;
  int n2 = s21_memcmp(s1, s2, n);
  n2 = n2 > 0 ? 1 : n2 == 0 ? 0 : -1;
  ck_assert_int_eq(n1, n2);
}
END_TEST

START_TEST(memcmp_9) {
  struct S {
    char c;
    int i;
  };
  struct S s1 = {0}, s2 = {0};
  s1.c = 'a';
  s1.i = 1;
  s2.c = 'a';
  s2.i = 1;
  int n1 = memcmp(&s1, &s2, sizeof(struct S));
  n1 = n1 > 0 ? 1 : n1 == 0 ? 0 : -1;
  int n2 = s21_memcmp(&s1, &s2, sizeof(struct S));
  n2 = n2 > 0 ? 1 : n2 == 0 ? 0 : -1;
  ck_assert_int_eq(n1, n2);
}
END_TEST

START_TEST(memcmp_10) {
  char s1[] = "69917020";
  char s2[] = "6991702H";
  s21_size n = 7;
  int n1 = memcmp(s1, s2, n);
  n1 = n1 > 0 ? 1 : n1 == 0 ? 0 : -1;
  int n2 = s21_memcmp(s1, s2, n);
  n2 = n2 > 0 ? 1 : n2 == 0 ? 0 : -1;
  ck_assert_int_eq(n1, n2);
}
END_TEST

START_TEST(memcmp_11) {
  char s1[] = "69917020";
  char s2[] = "6991702H";
  s21_size n = 4;
  int n1 = memcmp(s1, s2, n);
  n1 = n1 > 0 ? 1 : n1 == 0 ? 0 : -1;
  int n2 = s21_memcmp(s1, s2, n);
  n2 = n2 > 0 ? 1 : n2 == 0 ? 0 : -1;
  ck_assert_int_eq(n1, n2);
}
END_TEST

START_TEST(memcmp_12) {
  char s1[] = "a";
  char s2[] = "b";
  s21_size n = 1;
  int n1 = memcmp(s1, s2, n);
  n1 = n1 > 0 ? 1 : n1 == 0 ? 0 : -1;
  int n2 = s21_memcmp(s1, s2, n);
  n2 = n2 > 0 ? 1 : n2 == 0 ? 0 : -1;
  ck_assert_int_eq(n1, n2);
}
END_TEST

START_TEST(memcmp_13) {
  char s1[] = "69917020";
  char s2[] = "6991702H";
  s21_size n = 9;
  int n1 = memcmp(s1, s2, n);
  n1 = n1 > 0 ? 1 : n1 == 0 ? 0 : -1;
  int n2 = s21_memcmp(s1, s2, n);
  n2 = n2 > 0 ? 1 : n2 == 0 ? 0 : -1;
  ck_assert_int_eq(n1, n2);
}
END_TEST

START_TEST(memcmp_14) {
  char s1[] =
      "The memcmp() function compares the first n bytes (each interpreted as "
      "unsigned char) of the memory areas s1 and s2.";
  char s2[] =
      "The memcmp() function compares the first n bytes (each interpreted as "
      "unsigned char) of the memory areas s1 and s2.";
  s21_size n = 115;
  int n1 = memcmp(s1, s2, n);
  n1 = n1 > 0 ? 1 : n1 == 0 ? 0 : -1;
  int n2 = s21_memcmp(s1, s2, n);
  n2 = n2 > 0 ? 1 : n2 == 0 ? 0 : -1;
  ck_assert_int_eq(n1, n2);
}
END_TEST

START_TEST(memcmp_15) {
  char s1[] =
      "The memcmp() function compares the first n bytes (each interpreted as "
      "unsigned char) of the memory areas s1 and s2.";
  char s2[] =
      "The memcmp() function compares the first n bytes (each interpreted as "
      "unsigned char) of the memory areas s1 and s2";
  s21_size n = 115;
  int n1 = memcmp(s1, s2, n);
  n1 = n1 > 0 ? 1 : n1 == 0 ? 0 : -1;
  int n2 = s21_memcmp(s1, s2, n);
  n2 = n2 > 0 ? 1 : n2 == 0 ? 0 : -1;
  ck_assert_int_eq(n1, n2);
}
END_TEST

START_TEST(memcmp_16) {
  struct S {
    char c;
    int i;
  };
  struct S s1 = {0}, s2 = {0};
  s1.c = 'a';
  s1.i = 1;
  s2.c = 'b';
  s2.i = 2;
  int n1 = memcmp(&s1, &s2, sizeof(struct S));
  n1 = n1 > 0 ? 1 : n1 == 0 ? 0 : -1;
  int n2 = s21_memcmp(&s1, &s2, sizeof(struct S));
  n2 = n2 > 0 ? 1 : n2 == 0 ? 0 : -1;
  ck_assert_int_eq(n1, n2);
}
END_TEST

START_TEST(memcmp_17) {
  signed char a = -1;     // 0xFF
  unsigned char b = 255;  // 0xFF
  int n1 = memcmp(&a, &b, 1);
  n1 = n1 > 0 ? 1 : n1 == 0 ? 0 : -1;
  int n2 = s21_memcmp(&a, &b, 1);
  n2 = n2 > 0 ? 1 : n2 == 0 ? 0 : -1;
  ck_assert_int_eq(n1, n2);
}
END_TEST

START_TEST(memcmp_18) {
  int x = 0x12345678;
  int y = 0x12345679;
  int n1 = memcmp(&x, &y, sizeof(int));
  n1 = n1 > 0 ? 1 : n1 == 0 ? 0 : -1;
  int n2 = s21_memcmp(&x, &y, sizeof(int));
  n2 = n2 > 0 ? 1 : n2 == 0 ? 0 : -1;
  ck_assert_int_eq(n1, n2);
}
END_TEST

START_TEST(memcmp_19) {
  char a[] = "ab\0cd";
  char b[] = "ab\0xx";
  int n1 = memcmp(a, b, 5);
  n1 = n1 > 0 ? 1 : n1 == 0 ? 0 : -1;
  int n2 = s21_memcmp(a, b, 5);
  n2 = n2 > 0 ? 1 : n2 == 0 ? 0 : -1;
  ck_assert_int_eq(n1, n2);
}
END_TEST

START_TEST(memcmp_20) {
  unsigned char a[] = {0x01, 0x02};
  unsigned char b[] = {0x01, 0x03};
  int n1 = memcmp(a, b, 2);
  n1 = n1 > 0 ? 1 : n1 == 0 ? 0 : -1;
  int n2 = s21_memcmp(a, b, 2);
  n2 = n2 > 0 ? 1 : n2 == 0 ? 0 : -1;
  ck_assert_int_eq(n1, n2);
}
END_TEST

START_TEST(memcmp_21) {
  char *str1 = " ";
  char *str2 = "Hello World!1";
  ck_assert_int_eq(memcmp(str1, str2, 2), s21_memcmp(str1, str2, 2));
}
END_TEST

START_TEST(memcmp_22) {
  char *str1 = "Hello World!";
  char *str2 = " ";
  ck_assert_int_eq(memcmp(str1, str2, 2), s21_memcmp(str1, str2, 2));
}
END_TEST

START_TEST(memcmp_23) {
  char *str1 = "Hello World!";
  char *str2 = "Hello World!";
  ck_assert_int_eq(memcmp(str1, str2, 10), s21_memcmp(str1, str2, 10));
}
END_TEST

START_TEST(memcmp_24) {
  char *str1 = "1";
  char *str2 = "2";
  ck_assert_int_eq(memcmp(str1, str2, 1), s21_memcmp(str1, str2, 1));
}
END_TEST

START_TEST(memcmp_25) {
  char *str1 = "10";
  char *str2 = "0";
  ck_assert_int_eq(memcmp(str1, str2, 1), s21_memcmp(str1, str2, 1));
}
END_TEST

START_TEST(memcmp_26) {
  char *str1 = "Hello \0World!";
  char *str2 = "Hello \0World!";
  ck_assert_int_eq(memcmp(str1, str2, 10), s21_memcmp(str1, str2, 10));
}
END_TEST

START_TEST(memcmp_27) {
  char *str1 = "Hello \0World!";
  char *str2 = "Hello Wor\0ld!";
  ck_assert_int_eq(memcmp(str1, str2, 11), s21_memcmp(str1, str2, 11));
}
END_TEST

START_TEST(memcmp_28) {
  char *str1 = "Hello \nWorld!";
  char *str2 = "Hello \nWorld!";
  ck_assert_int_eq(memcmp(str1, str2, 10), s21_memcmp(str1, str2, 10));
}
END_TEST

START_TEST(memcmp_29) {
  char *str1 = "W";
  char *str2 = "w";
  ck_assert_int_eq(memcmp(str1, str2, 1), s21_memcmp(str1, str2, 1));
}
END_TEST

Suite *memcmp_test(void) {
  Suite *s = suite_create("\033[42mS21_MEMCMP\033[0m");
  TCase *tc = tcase_create("memcmp_tc");

  tcase_add_test(tc, memcmp_1);
  tcase_add_test(tc, memcmp_2);
  tcase_add_test(tc, memcmp_3);
  tcase_add_test(tc, memcmp_4);
  // tcase_add_test(tc, memcmp_5);
  tcase_add_test(tc, memcmp_6);
  tcase_add_test(tc, memcmp_7);
  tcase_add_test(tc, memcmp_8);
  tcase_add_test(tc, memcmp_9);
  tcase_add_test(tc, memcmp_10);
  tcase_add_test(tc, memcmp_11);
  tcase_add_test(tc, memcmp_12);
  tcase_add_test(tc, memcmp_13);
  tcase_add_test(tc, memcmp_14);
  tcase_add_test(tc, memcmp_15);
  tcase_add_test(tc, memcmp_16);
  tcase_add_test(tc, memcmp_17);
  tcase_add_test(tc, memcmp_18);
  tcase_add_test(tc, memcmp_19);
  tcase_add_test(tc, memcmp_20);
  tcase_add_test(tc, memcmp_21);
  tcase_add_test(tc, memcmp_22);
  tcase_add_test(tc, memcmp_23);
  tcase_add_test(tc, memcmp_24);
  tcase_add_test(tc, memcmp_25);
  tcase_add_test(tc, memcmp_26);
  tcase_add_test(tc, memcmp_27);
  tcase_add_test(tc, memcmp_28);
  tcase_add_test(tc, memcmp_29);

  suite_add_tcase(s, tc);
  return s;
}