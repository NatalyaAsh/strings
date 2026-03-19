#include "tests.h"

START_TEST(memcpy_1) {
  char s1[] = "Hello, world!";
  char s2[] = "Hello, world!";
  char s3[] = "Good";
  s21_size n = 4;
  ck_assert_str_eq(memcpy(s1, s3, n), s21_memcpy(s2, s3, n));
}
END_TEST

START_TEST(memcpy_2) {
  char s1[] = "Hello, world!";
  char s2[] = "Hello, world!";
  char s3[] = "\0";
  s21_size n = 1;
  ck_assert_str_eq(memcpy(s1, s3, n), s21_memcpy(s2, s3, n));
}
END_TEST

START_TEST(memcpy_3) {
  char s1[] = "Hello, world!";
  char s2[] = "Hello, world!";
  char s3[] = "f";
  s21_size n = 0;
  ck_assert_str_eq(memcpy(s1, s3, n), s21_memcpy(s2, s3, n));
}
END_TEST

START_TEST(memcpy_4) {
  char s1[] = "Hello, world!";
  char s2[] = "Hello, world!";
  char s3[] = "Hi";
  s21_size n = 3;
  ck_assert_str_eq(memcpy(s1, s3, n), s21_memcpy(s2, s3, n));
}
END_TEST

START_TEST(memcpy_5) {
  char s1[] = "Hello, world!";
  char s2[] = "Hello, world!";
  char s3[] = "Hi";
  s21_size n = 2;
  ck_assert_str_eq(memcpy(s1, s3, n), s21_memcpy(s2, s3, n));
}
END_TEST

START_TEST(memcpy_6) {
  char s1[] = "";
  char s2[] = "";
  char s3[] = "love";
  s21_size n = 0;
  ck_assert_str_eq(memcpy(s1, s3, n), s21_memcpy(s2, s3, n));
}
END_TEST

START_TEST(memcpy_7) {
  char s1[] = "new_strnew_string";
  char s2[] = "new_strnew_string";
  char s3[] = "new_string";
  s21_size n = strlen(s3);
  ck_assert_str_eq(memcpy(s1, s3, n), s21_memcpy(s2, s3, n));
}
END_TEST

START_TEST(memcpy_8) {
  char s1[] = "699\017020";
  char s2[] = "699\017020";
  char s3[] = "com";
  s21_size n = 3;
  ck_assert_str_eq(memcpy(s1, s3, n), s21_memcpy(s2, s3, n));
}
END_TEST

START_TEST(memcpy_9) {
  char s1[] = "69917020";
  char s2[] = "69917020";
  char s3[] = "c";
  s21_size n = 1;
  ck_assert_str_eq(memcpy(s1, s3, n), s21_memcpy(s2, s3, n));
}
END_TEST

START_TEST(memcpy_10) {
  char s1[] = "69917020";
  char s2[] = "69917020";
  char s3[] = "com";
  s21_size n = 3;
  ck_assert_str_eq(memcpy(s1, s3, n), s21_memcpy(s2, s3, n));
}
END_TEST

START_TEST(memcpy_11) {
  char src[] = "hello";
  char dst1[6] = {0};
  char dst2[6] = {0};
  ck_assert_str_eq(memcpy(dst1, src, 5), s21_memcpy(dst2, src, 5));
}
END_TEST

START_TEST(memcpy_12) {
  char src[] = "abc";
  char dst1[] = "xyz";
  char dst2[] = "xyz";
  ck_assert_str_eq(memcpy(dst1, src, 0), s21_memcpy(dst2, src, 0));
}
END_TEST

START_TEST(memcpy_13) {
  char str1[10] = {0};
  char *str2 = "Hello";
  ck_assert_str_eq(memcpy(str1, str2, 1), s21_memcpy(str1, str2, 1));
}
END_TEST

START_TEST(memcpy_14) {
  char small_src[] = "ab";
  char large_dst1[10] = {0};
  char large_dst2[10] = {0};
  ck_assert_str_eq(memcpy(large_dst1, small_src, 2),
                   s21_memcpy(large_dst2, small_src, 2));
}
END_TEST

START_TEST(memcpy_15) {
  char small_src[] = "ab";
  char large_dst1[10] = {0};
  char large_dst2[10] = {0};
  ck_assert_str_eq(memcpy(large_dst1, small_src, 5),
                   s21_memcpy(large_dst2, small_src, 5));
}
END_TEST

START_TEST(memcpy_16) {
  struct S {
    char c;
    int i;
  };
  struct S src = {0}, s1 = {0}, s2 = {0};
  src.c = 'a';
  src.i = 42;
  ck_assert_str_eq(memcpy(&s1, &src, sizeof(struct S)),
                   s21_memcpy(&s2, &src, sizeof(struct S)));
}
END_TEST

START_TEST(memcpy_17) {
  char str1[100];
  char *str2 = "Hello World!";
  ck_assert_str_eq(memcpy(str1, str2, 13), s21_memcpy(str1, str2, 13));
}
END_TEST

START_TEST(memcpy_18) {
  char src[] = "a\0b";
  char dst1[4] = {0};
  char dst2[4] = {0};
  ck_assert_str_eq(memcpy(dst1, src, 4), s21_memcpy(dst2, src, 4));
}
END_TEST

START_TEST(memcpy_19) {
  char str1[10];
  char *str2 = "Hello";
  ck_assert_str_eq(memcpy(str1, str2, sizeof(str1)),
                   s21_memcpy(str1, str2, sizeof(str1)));
}
END_TEST

START_TEST(memcpy_20) {
  char str1[100];
  char *str2 = "\n\n\0";
  ck_assert_str_eq(memcpy(str1, str2, sizeof(str1)),
                   s21_memcpy(str1, str2, sizeof(str1)));
}
END_TEST

START_TEST(memcpy_21) {
  char str1[100];
  char *str2 = "\t\t fsgsrt 325 \n\0";
  ck_assert_str_eq(memcpy(str1, str2, sizeof(str1)),
                   s21_memcpy(str1, str2, sizeof(str1)));
}
END_TEST

START_TEST(memcpy_22) {
  char str1[10];
  char *str2 = " ";
  ck_assert_str_eq(memcpy(str1, str2, sizeof(str1)),
                   s21_memcpy(str1, str2, sizeof(str1)));
}
END_TEST

START_TEST(memcpy_23) {
  char str1[10];
  char *str2 = "";
  ck_assert_str_eq(memcpy(str1, str2, sizeof(str1)),
                   s21_memcpy(str1, str2, sizeof(str1)));
}
END_TEST

START_TEST(memcpy_24) {
  char str1[10];
  char *str2 = "10";
  ck_assert_str_eq(memcpy(str1, str2, sizeof(str1)),
                   s21_memcpy(str1, str2, sizeof(str1)));
}
END_TEST

START_TEST(memcpy_25) {
  char str1[100];
  char *str2 = "\\ sfgfg \\ sdgsg \' \" \t \0\n";
  ck_assert_str_eq(memcpy(str1, str2, sizeof(str1)),
                   s21_memcpy(str1, str2, sizeof(str1)));
}
END_TEST

START_TEST(memcpy_26) {
  char str1[10];
  char *str2 = "Hello World!";
  ck_assert_str_eq(memcpy(str1, str2, sizeof(str1)),
                   s21_memcpy(str1, str2, sizeof(str1)));
}
END_TEST

Suite *memcpy_test(void) {
  Suite *s = suite_create("\033[42mS21_MEMCPY\033[0m");
  TCase *tc = tcase_create("memcpy");

  tcase_add_test(tc, memcpy_1);
  tcase_add_test(tc, memcpy_2);
  tcase_add_test(tc, memcpy_3);
  tcase_add_test(tc, memcpy_4);
  tcase_add_test(tc, memcpy_5);
  tcase_add_test(tc, memcpy_6);
  tcase_add_test(tc, memcpy_7);
  tcase_add_test(tc, memcpy_8);
  tcase_add_test(tc, memcpy_9);
  tcase_add_test(tc, memcpy_10);
  tcase_add_test(tc, memcpy_11);
  tcase_add_test(tc, memcpy_12);
  tcase_add_test(tc, memcpy_13);
  tcase_add_test(tc, memcpy_14);
  tcase_add_test(tc, memcpy_15);
  tcase_add_test(tc, memcpy_16);
  tcase_add_test(tc, memcpy_17);
  tcase_add_test(tc, memcpy_18);
  tcase_add_test(tc, memcpy_19);
  tcase_add_test(tc, memcpy_20);
  tcase_add_test(tc, memcpy_21);
  tcase_add_test(tc, memcpy_22);
  tcase_add_test(tc, memcpy_23);
  tcase_add_test(tc, memcpy_24);
  tcase_add_test(tc, memcpy_25);
  tcase_add_test(tc, memcpy_26);

  suite_add_tcase(s, tc);
  return s;
}