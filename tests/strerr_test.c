#include "tests.h"

START_TEST(test_s21_strerror_case1) {
  char *actual = s21_strerror(0);
  char *std = strerror(0);
  // ck_assert_str_eq(actual, "Success");
  ck_assert_str_eq(actual, std);
}
END_TEST

START_TEST(test_s21_strerror_case2) {
  char *actual = s21_strerror(13);
  char *std = strerror(13);
  ck_assert_str_eq(actual, "Permission denied");
  ck_assert_str_eq(actual, std);
}
END_TEST

START_TEST(test_s21_strerror_case3) {
  char *actual = s21_strerror(17);
  char *std = strerror(17);
  ck_assert_str_eq(actual, "File exists");
  ck_assert_str_eq(actual, std);
}
END_TEST

START_TEST(test_s21_strerror_case4) {
  char *actual = s21_strerror(2);
  char *std = strerror(2);
  ck_assert_str_eq(actual, "No such file or directory");
  ck_assert_str_eq(actual, std);
}
END_TEST

START_TEST(test_s21_strerror_case5) {
  char *actual = s21_strerror(22);
  ck_assert_str_eq(actual, "Invalid argument");
}
END_TEST

START_TEST(test_s21_strerror_case6) {
  char *actual = s21_strerror(9);
  ck_assert_str_eq(actual, "Bad file descriptor");
}
END_TEST

START_TEST(test_s21_strerror_case7) {
  char *actual = s21_strerror(-1);
  ck_assert_ptr_ne(actual, S21_NULL);
  ck_assert_ptr_ne(strstr(actual, "Unknown error"), NULL);
}
END_TEST

START_TEST(test_s21_strerror_case8) {
  char *actual = s21_strerror(S21_ERR_COUNT + 10);
  ck_assert_ptr_ne(actual, S21_NULL);
  ck_assert_ptr_ne(strstr(actual, "Unknown error"), NULL);
}
END_TEST

START_TEST(test_s21_strerror_case9) {
  char *actual = s21_strerror(S21_ERR_COUNT);
  ck_assert_ptr_ne(actual, S21_NULL);
  ck_assert_ptr_ne(strstr(actual, "Unknown error"), NULL);
}
END_TEST

START_TEST(test_s21_strerror_case10) {
  char *err1 = s21_strerror(0);
  char *err2 = s21_strerror(13);
  char *err3 = s21_strerror(100);
  ck_assert_ptr_eq(err1, err2);
  ck_assert_ptr_eq(err2, err3);
}
END_TEST

START_TEST(test_s21_strerror_case11) {
  for (int i = 0; i < 20 && i < S21_ERR_COUNT; i++) {
    char *actual = s21_strerror(i);
    char *std = strerror(i);
    ck_assert_ptr_ne(actual, S21_NULL);
    ck_assert_str_eq(actual, std);
  }
}
END_TEST

START_TEST(test_s21_strerror_case12) {
  for (int i = 0; i < 140; i++) {
    ck_assert_str_eq(strerror(i), s21_strerror(i));
  }
}
END_TEST

START_TEST(test_s21_strerror_case13) {
  ck_assert_str_eq(strerror(-1), s21_strerror(-1));
}
END_TEST

Suite *strerror_test(void) {
  Suite *s = suite_create("\033[42mS21_STRERROR\033[0m");
  TCase *tc = tcase_create("strerror");

  tcase_add_test(tc, test_s21_strerror_case1);
  tcase_add_test(tc, test_s21_strerror_case2);
  tcase_add_test(tc, test_s21_strerror_case3);
  tcase_add_test(tc, test_s21_strerror_case4);
  tcase_add_test(tc, test_s21_strerror_case5);
  tcase_add_test(tc, test_s21_strerror_case6);
  tcase_add_test(tc, test_s21_strerror_case7);
  tcase_add_test(tc, test_s21_strerror_case8);
  tcase_add_test(tc, test_s21_strerror_case9);
  tcase_add_test(tc, test_s21_strerror_case10);
  tcase_add_test(tc, test_s21_strerror_case11);
  tcase_add_test(tc, test_s21_strerror_case12);
  tcase_add_test(tc, test_s21_strerror_case13);

  suite_add_tcase(s, tc);
  return s;
}