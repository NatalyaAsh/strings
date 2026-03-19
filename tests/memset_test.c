#include "tests.h"

START_TEST(memset_1) {
  char s1[] = "Hello, world!";
  char s2[] = "Hello, world!";
  int ch = ' ';
  s21_size n = strlen(s1);
  ck_assert_str_eq(memset(s1, ch, n), s21_memset(s2, ch, n));
}
END_TEST

START_TEST(memset_2) {
  char s1[] = "Hello, world!";
  char s2[] = "Hello, world!";
  int ch = ' ';
  s21_size n = 5;
  ck_assert_str_eq(memset(s1, ch, n), s21_memset(s2, ch, n));
}
END_TEST

START_TEST(memset_3) {
  char s1[] = "Hello, world!";
  char s2[] = "Hello, world!";
  int ch = ' ';
  s21_size n = 0;
  ck_assert_str_eq(memset(s1, ch, n), s21_memset(s2, ch, n));
}
END_TEST

START_TEST(memset_4) {
  char s1[] = "";
  char s2[] = "";
  int ch = '\0';
  s21_size n = 0;
  ck_assert_str_eq(memset(s1, ch, n), s21_memset(s2, ch, n));
}
END_TEST

START_TEST(memset_5) {
  char s1[] = "Hello";
  char s2[] = "Hello";
  int ch = '\0';
  s21_size n = 4;
  ck_assert_str_eq(memset(s1, ch, n), s21_memset(s2, ch, n));
}
END_TEST

START_TEST(memset_6) {
  char s1[] = "Hello, world!";
  char s2[] = "Hello, world!";
  int ch = 80;
  s21_size n = 7;
  ck_assert_str_eq(memset(s1, ch, n), s21_memset(s2, ch, n));
}
END_TEST

START_TEST(memset_7) {
  char str1[10] = {0};
  char str2[10] = {0};
  char symbol = 'r';
  ck_assert_str_eq(memset(str1, symbol, 1), s21_memset(str2, symbol, 1));
}
END_TEST

// START_TEST(memset_8) {
//   char str1[10];
//   char str2[10];
//   char symbol = 'r';
//   //ck_assert_str_eq(memset(str1, symbol, sizeof(str1)), s21_memset(str2,
//   symbol, sizeof(str2))); ck_assert_str_eq(memset(str1, symbol, 10),
//   s21_memset(str2, symbol, 10));
// // ck_assert_mem_eq
// }
// END_TEST

// START_TEST(memset_9) {
//   char str1[10];
//   char str2[10];
//   int symbol = 3;
//   ck_assert_str_eq(memset(str1, symbol, sizeof(str1)), s21_memset(str2,
//   symbol, sizeof(str2)));
// // ck_assert_mem_eq
// }
// END_TEST

Suite *memset_test(void) {
  Suite *s = suite_create("\033[42mS21_MEMSET\033[0m");
  TCase *tc = tcase_create("memset_tc");

  tcase_add_test(tc, memset_1);
  tcase_add_test(tc, memset_2);
  tcase_add_test(tc, memset_3);
  tcase_add_test(tc, memset_4);
  tcase_add_test(tc, memset_5);
  tcase_add_test(tc, memset_6);
  tcase_add_test(tc, memset_7);
  // tcase_add_test(tc, memset_8);
  // tcase_add_test(tc, memset_9);

  suite_add_tcase(s, tc);
  return s;
}