#include "tests.h"

START_TEST(strchr_1) {
  const char *str = "";
  int c = 'a';
  char *result = s21_strchr(str, c);
  ck_assert_ptr_eq(result, S21_NULL);
}
END_TEST

START_TEST(strchr_2) {
  const char *str = "Hello, World!";
  int c = 'e';
  char *result = s21_strchr(str, c);
  ck_assert_ptr_eq(result, strchr(str, c));
}
END_TEST

START_TEST(strchr_3) {
  const char *str = "Hello, World!";
  int c = 'x';
  char *result = s21_strchr(str, c);
  ck_assert_ptr_eq(result, strchr(str, c));
}
END_TEST

START_TEST(strchr_5) {
  const char *str = "Hello, World!";
  int c = ' ';
  char *result = s21_strchr(str, c);
  ck_assert_ptr_eq(result, strchr(str, c));
}
END_TEST

START_TEST(strchr_6) {
  const char *str = "Hello, World!";
  int c = 'l';
  char *result = s21_strchr(str, c);
  ck_assert_ptr_eq(result, strchr(str, c));
}
END_TEST

START_TEST(strchr_7) {
  const char *str = "Hello, World!";
  int c = 'd';
  char *result = s21_strchr(str, c);
  ck_assert_ptr_eq(result, strchr(str, c));
}
END_TEST

START_TEST(strchr_8) {
  const char *str = "Hello, World!";
  int c = 'o';
  char *result = s21_strchr(str, c);
  ck_assert_ptr_eq(result, strchr(str, c));
}
END_TEST

START_TEST(strchr_9) {
  const char *str = "Hello, World!";
  int c = 'H';
  char *result = s21_strchr(str, c);
  ck_assert_ptr_eq(result, strchr(str, c));
}
END_TEST

START_TEST(strchr_10) {
  const char *str = "Hello, World!";
  int c = '!';
  char *result = s21_strchr(str, c);
  ck_assert_ptr_eq(result, strchr(str, c));
}
END_TEST

START_TEST(strchr_11) {
  char *str = "Hello World!";
  char symbol = 'W';
  ck_assert_ptr_eq(strchr(str, symbol), s21_strchr(str, symbol));
}
END_TEST

START_TEST(strchr_12) {
  char *str = "Hello World!";
  char symbol = 'i';
  ck_assert_ptr_eq(strchr(str, symbol), s21_strchr(str, symbol));
}
END_TEST

START_TEST(strchr_4) {
  char *str = "Hello \0World!";
  char symbol = 'd';
  ck_assert_ptr_eq(strchr(str, symbol), s21_strchr(str, symbol));
}
END_TEST

Suite *strchr_test(void) {
  Suite *s = suite_create("\033[42mS21_STRCHR\033[0m");
  TCase *tc = tcase_create("strchr");

  tcase_add_test(tc, strchr_1);
  tcase_add_test(tc, strchr_2);
  tcase_add_test(tc, strchr_3);
  tcase_add_test(tc, strchr_4);
  tcase_add_test(tc, strchr_5);
  tcase_add_test(tc, strchr_6);
  tcase_add_test(tc, strchr_7);
  tcase_add_test(tc, strchr_8);
  tcase_add_test(tc, strchr_9);
  tcase_add_test(tc, strchr_10);
  tcase_add_test(tc, strchr_11);
  tcase_add_test(tc, strchr_12);

  suite_add_tcase(s, tc);
  return s;
}