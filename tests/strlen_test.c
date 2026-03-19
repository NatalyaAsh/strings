#include "tests.h"

START_TEST(strlen_1) {
  char str[] = "Hello, world!";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_2) {
  char str[] =
      "213145346758697808-9704=3524-1309876289403-5=6576=432=-31044253=60931 "
      "21";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_3) {
  char str[] = "Hello, world!";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_4) {
  char str[] = "\0";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_5) {
  char str[] =
      "I hate doing tests, it's not funny at all!!!!!!!!!!!!!!!!!!!!!!!!!";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_6) {
  char str[] = "";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_7) {
  char str[] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_8) {
  char str[] = "          00000000           ......  ";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_9) {
  char str[] = "\n\n\n\n\n\n\n\n\nlololol\n\n\n\n\n";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_10) {
  char str[] = "\0\0\0\0\n";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_11) {
  char str[] = "";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_12) {
  char str[] = "\t\t";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_13) {
  char str[] = "\0test";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_14) {
  char str[] = "wtf \0 wtf";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_15) {
  char *str = "Hello \n World!\n";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_16) {
  char *str = "Hello \0 World!\n";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_17) {
  char *str = "Hello \t\t\n World!\n";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_18) {
  char *str = "\t\nHello World!\n lshglsg;oweimdm\n";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_19) {
  char *str =
      "\t\nHello World!\n "
      "lshglssggssg12415457467412353456341235346345124246363463463g;oweimdm\n";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_20) {
  char *str =
      "\t\nHello World!\n lshglsg;oweimdm\n2463547462456356735236eeahadghjhar "
      "w wrgewr. w4243 q24'\\ ] ];[w[ w ]]";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_21) {
  char *str =
      "\t\nHello Wogsaggrdhgrld!\n "
      "lshhtedhdhdhsglsg;gsgsg3452357876944524365746744r3hteowddsvbfsgreth "
      "wretwe w tw4eimdm\n";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_22) {
  char *str =
      "\t\nHello World!\n leqwtwer.  2342 424 2435y34.   2 2 46 22 2 "
      "shglsg;oweimdm\n";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_23) {
  char *str =
      "\t\nHello W4 24346573453 23545634  sdgeh w we rwerh e ewr orld!\n "
      "lshglsg;oweimdm\n";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_24) {
  char *str = "";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_25) {
  char *str = "\0";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_26) {
  char *str = "\n\0";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_27) {
  char *str = "\t\n\n\0";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_28) {
  char *str = "\'\"\r\n\0";
  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

Suite *strlen_test(void) {
  Suite *s = suite_create("\033[42mS21_STRLEN\033[0m");
  TCase *tc = tcase_create("strlen");

  tcase_add_test(tc, strlen_1);
  tcase_add_test(tc, strlen_2);
  tcase_add_test(tc, strlen_3);
  tcase_add_test(tc, strlen_4);
  tcase_add_test(tc, strlen_5);
  tcase_add_test(tc, strlen_6);
  tcase_add_test(tc, strlen_7);
  tcase_add_test(tc, strlen_8);
  tcase_add_test(tc, strlen_9);
  tcase_add_test(tc, strlen_10);
  tcase_add_test(tc, strlen_11);
  tcase_add_test(tc, strlen_12);
  tcase_add_test(tc, strlen_13);
  tcase_add_test(tc, strlen_14);
  tcase_add_test(tc, strlen_15);
  tcase_add_test(tc, strlen_16);
  tcase_add_test(tc, strlen_17);
  tcase_add_test(tc, strlen_18);
  tcase_add_test(tc, strlen_19);
  tcase_add_test(tc, strlen_20);
  tcase_add_test(tc, strlen_21);
  tcase_add_test(tc, strlen_22);
  tcase_add_test(tc, strlen_23);
  tcase_add_test(tc, strlen_24);
  tcase_add_test(tc, strlen_25);
  tcase_add_test(tc, strlen_26);
  tcase_add_test(tc, strlen_27);
  tcase_add_test(tc, strlen_28);

  suite_add_tcase(s, tc);
  return s;
}