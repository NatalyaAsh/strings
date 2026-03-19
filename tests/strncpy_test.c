#include "tests.h"

START_TEST(strncpy_1) {
  char str1[] = "Hello, world!";
  char str2[] = "Hello, world!";
  char str3[] = "Good";
  ck_assert_str_eq(strncpy(str1, str3, 5), s21_strncpy(str2, str3, 5));
}
END_TEST

START_TEST(strncpy_2) {
  char str1[] = "Hello, world!";
  char str2[] = "Hello, world!";
  char str3[] = "dfdfd";
  ck_assert_str_eq(strncpy(str1, str3, 1), s21_strncpy(str2, str3, 1));
}
END_TEST

START_TEST(strncpy_3) {
  char str1[] = "Hello, world!";
  char str2[] = "Hello, world!";
  char str3[] = "fРі-Р°Рі-Р°Рі";
  ck_assert_str_eq(strncpy(str1, str3, 1), s21_strncpy(str2, str3, 1));
}
END_TEST

START_TEST(strncpy_4) {
  char str1[] = "";
  char str2[] = "";
  char str3[] = "";
  ck_assert_str_eq(strncpy(str1, str3, 1), s21_strncpy(str2, str3, 1));
}
END_TEST

START_TEST(strncpy_5) {
  char s1[70] = "";
  char s2[70] = "";
  char s3[] =
      "I hate doing tests, it's not funny at all!!!!!!!!!!!!!!!!!!!!!!!!!";
  s21_size n = strlen(s3);
  ck_assert_str_eq(strncpy(s1, s3, n), s21_strncpy(s2, s3, n));
}
END_TEST

START_TEST(strncpy_6) {
  char s1[5] = "";
  char s2[5] = "";
  char s3[] = "\0";
  s21_size n = 1;
  ck_assert_str_eq(strncpy(s1, s3, n), s21_strncpy(s2, s3, n));
}
END_TEST

START_TEST(strncpy_7) {
  char *str1 = "Hello World!";
  char str2[30];
  char str3[30];
  ck_assert_str_eq(strncpy(str2, str1, sizeof(str2)),
                   s21_strncpy(str3, str1, sizeof(str3)));
  // ck_assert_mem_eq(strncpy(str2, str1, sizeof(str2)),
  //                  s21_strncpy(str3, str1, sizeof(str3)), 30);
}
END_TEST

START_TEST(strncpy_8) {
  char *str1 = "Hello \0World!";
  char str2[30];
  char str3[30];
  ck_assert_str_eq(strncpy(str2, str1, sizeof(str2)),
                   s21_strncpy(str3, str1, sizeof(str3)));
}
END_TEST

START_TEST(strncpy_9) {
  char *str1 = "";
  char str2[30];
  char str3[30];
  ck_assert_str_eq(strncpy(str2, str1, sizeof(str2)),
                   s21_strncpy(str3, str1, sizeof(str3)));
}
END_TEST

Suite *strncpy_test(void) {
  Suite *s = suite_create("\033[42mS21_STRNCPY\033[0m");
  TCase *tc = tcase_create("strncpy");
  tcase_add_test(tc, strncpy_1);
  tcase_add_test(tc, strncpy_2);
  tcase_add_test(tc, strncpy_3);
  tcase_add_test(tc, strncpy_4);
  tcase_add_test(tc, strncpy_5);
  tcase_add_test(tc, strncpy_6);
  tcase_add_test(tc, strncpy_7);
  tcase_add_test(tc, strncpy_8);
  tcase_add_test(tc, strncpy_9);

  suite_add_tcase(s, tc);
  return s;
}