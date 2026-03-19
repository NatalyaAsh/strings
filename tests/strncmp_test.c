#include "tests.h"

START_TEST(strncmp_1) {
  const char *str1 = "Hello";
  const char *str2 = "Help";
  ck_assert_int_eq(s21_strncmp(str1, str2, 3), strncmp(str1, str2, 3));
}
END_TEST

START_TEST(strncmp_2) {
  const char *str1 = "Hello";
  const char *str2 = "Help";
  int n1 = s21_strncmp(str1, str2, 6);
  int n2 = strncmp(str1, str2, 6);
// printf("s21: %i \n", n1);
// printf("string: %i \n", n2);
#ifdef __linux__
  n1 = n1 > 0 ? 1 : n1 == 0 ? 0 : -1;
  n2 = n2 > 0 ? 1 : n2 == 0 ? 0 : -1;
#endif
  ck_assert_int_eq(n1, n2);
  // ck_assert_int_eq(s21_strncmp(str1, str2, 6), strncmp(str1, str2, 6));
}
END_TEST

START_TEST(strncmp_3) {
  const char *str1 = "";
  const char *str2 = "";
  ck_assert_int_eq(s21_strncmp(str1, str2, 4), strncmp(str1, str2, 4));
}
END_TEST

START_TEST(strncmp_4) {
  const char *str1 = "Zero";
  const char *str2 = "Null";
  ck_assert_int_eq(s21_strncmp(str1, str2, 0), strncmp(str1, str2, 0));
}
END_TEST

START_TEST(strncmp_5) {
  const char *str1 = "\n\n";
  const char *str2 = "\t\t";
  ck_assert_int_eq(s21_strncmp(str1, str2, 1), strncmp(str1, str2, 1));
}
END_TEST

START_TEST(strncmp_6) {
  const char *str1 = "Window\n";
  const char *str2 = "Window\r";
  // ck_assert_int_eq(s21_strncmp(str1, str2, 8), strncmp(str1, str2, 8));
  int n1 = s21_strncmp(str1, str2, 8);
  int n2 = strncmp(str1, str2, 8);
#ifdef __linux__
  n1 = n1 > 0 ? 1 : n1 == 0 ? 0 : -1;
  n2 = n2 > 0 ? 1 : n2 == 0 ? 0 : -1;
#endif
  ck_assert_int_eq(n1, n2);
}
END_TEST

START_TEST(strncmp_7) {
  const char *str1 = "q12345qwert";
  const char *str2 = "12345qwert";
  // ck_assert_int_eq(s21_strncmp(str1, str2, 5), strncmp(str1, str2, 5));
  int n1 = s21_strncmp(str1, str2, 5);
  int n2 = strncmp(str1, str2, 5);
// printf("s21: %i \n", n1);
// printf("string: %i \n", n2);
#ifdef __linux__
  n1 = n1 > 0 ? 1 : n1 == 0 ? 0 : -1;
  n2 = n2 > 0 ? 1 : n2 == 0 ? 0 : -1;
#endif
  ck_assert_int_eq(n1, n2);
}
END_TEST

START_TEST(strncmp_8) {
  const char *str1 = "";
  const char *str2 = "f";
  ck_assert_int_eq(s21_strncmp(str1, str2, 0), strncmp(str1, str2, 0));
}
END_TEST

START_TEST(strncmp_9) {
  const char *str1 = "qwerty";
  const char *str2 = "qwerth";
  // ck_assert_int_eq(s21_strncmp(str1, str2, 6), strncmp(str1, str2, 6));
  int n1 = s21_strncmp(str1, str2, 6);
  int n2 = strncmp(str1, str2, 6);
// printf("s21: %i \n", n1);
// printf("string: %i \n", n2);
#ifdef __linux__
  n1 = n1 > 0 ? 1 : n1 == 0 ? 0 : -1;
  n2 = n2 > 0 ? 1 : n2 == 0 ? 0 : -1;
#endif
  ck_assert_int_eq(n1, n2);
}
END_TEST

START_TEST(strncmp_10) {
  char str1[100] = "Hello World!";
  char str2[100] = "Hello World!";
  ck_assert_int_eq(strncmp(str1, str2, sizeof(str1)),
                   s21_strncmp(str1, str2, sizeof(str1)));
}
END_TEST

START_TEST(strncmp_11) {
  char *str1 = "Hello World!";
  char *str2 = "Hello World!";
  ck_assert_int_eq(strncmp(str1, str2, 10), s21_strncmp(str1, str2, 10));
}
END_TEST

START_TEST(strncmp_12) {
  char *str1 = "Hello World!";
  char *str2 = "Hello \0World!";
  // ck_assert_int_eq(strncmp(str1, str2, 10), s21_strncmp(str1, str2, 10));
  int n1 = s21_strncmp(str1, str2, 10);
  int n2 = strncmp(str1, str2, 10);
// printf("s21: %i \n", n1);
// printf("string: %i \n", n2);
#ifdef __linux__
  n1 = n1 > 0 ? 1 : n1 == 0 ? 0 : -1;
  n2 = n2 > 0 ? 1 : n2 == 0 ? 0 : -1;
#endif
  ck_assert_int_eq(n1, n2);
}
END_TEST

START_TEST(strncmp_13) {
  char *str1 = "Hello World!";
  char *str2 = "hello World!";
  // ck_assert_int_eq(strncmp(str1, str2, 10), s21_strncmp(str1, str2, 10));
  int n1 = s21_strncmp(str1, str2, 10);
  int n2 = strncmp(str1, str2, 10);
// printf("s21: %i \n", n1);
// printf("string: %i \n", n2);
#ifdef __linux__
  n1 = n1 > 0 ? 1 : n1 == 0 ? 0 : -1;
  n2 = n2 > 0 ? 1 : n2 == 0 ? 0 : -1;
#endif
  ck_assert_int_eq(n1, n2);
}
END_TEST

Suite *strncmp_test(void) {
  Suite *s = suite_create("\033[42mS21_STRNCMP\033[0m");
  TCase *tc = tcase_create("strncmp");
  tcase_add_test(tc, strncmp_1);
  tcase_add_test(tc, strncmp_2);
  tcase_add_test(tc, strncmp_3);
  tcase_add_test(tc, strncmp_4);
  tcase_add_test(tc, strncmp_5);
  tcase_add_test(tc, strncmp_6);
  tcase_add_test(tc, strncmp_7);
  tcase_add_test(tc, strncmp_8);
  tcase_add_test(tc, strncmp_9);
  tcase_add_test(tc, strncmp_10);
  tcase_add_test(tc, strncmp_11);
  tcase_add_test(tc, strncmp_12);
  tcase_add_test(tc, strncmp_13);

  suite_add_tcase(s, tc);
  return s;
}