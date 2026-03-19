#include "tests.h"

START_TEST(memchr_1) {
  char str[] = "Hello, world!";
  int ch = ' ';
  s21_size len = strlen(str);
  ck_assert_ptr_eq(memchr(str, ch, len), s21_memchr(str, ch, len));
}
END_TEST

START_TEST(memchr_2) {
  char str[] = "Hello, world!";
  int ch = 101;
  s21_size len = strlen(str);
  ck_assert_ptr_eq(memchr(str, ch, len), s21_memchr(str, ch, len));
}
END_TEST

START_TEST(memchr_3) {
  char str[] = "Hello, world!";
  int ch = '1';
  s21_size len = strlen(str);
  ck_assert_ptr_eq(memchr(str, ch, len), s21_memchr(str, ch, len));
}
END_TEST

START_TEST(memchr_4) {
  char str[] = "Hello, world!";
  int ch = 65;
  s21_size len = strlen(str);
  ck_assert_ptr_eq(memchr(str, ch, len), s21_memchr(str, ch, len));
}
END_TEST

START_TEST(memchr_5) {
  char str[] = "Hello, world!";
  int ch = 'l';
  s21_size len = 10;
  ck_assert_ptr_eq(memchr(str, ch, len), s21_memchr(str, ch, len));
}
END_TEST

START_TEST(memchr_6) {
  char str[] = "Hello, world!";
  int ch = 'w';
  s21_size len = 5;
  ck_assert_ptr_eq(memchr(str, ch, len), s21_memchr(str, ch, len));
}
END_TEST

START_TEST(memchr_7) {
  char str[] = "69917020";
  int ch = '3';
  s21_size len = strlen(str);
  ck_assert_ptr_eq(memchr(str, ch, len), s21_memchr(str, ch, len));
}
END_TEST

START_TEST(memchr_8) {
  char str[] = "69917020";
  int ch = '6';
  s21_size len = 0;
  ck_assert_ptr_eq(memchr(str, ch, len), s21_memchr(str, ch, len));
}
END_TEST

START_TEST(memchr_9) {
  char str[] = "69917020";
  int ch = 'g';
  s21_size len = strlen(str);
  ck_assert_ptr_eq(memchr(str, ch, len), s21_memchr(str, ch, len));
}
END_TEST

START_TEST(memchr_10) {
  char str[] = "69917020";
  int ch = '\0';
  s21_size len = 9;
  ck_assert_ptr_eq(memchr(str, ch, len), s21_memchr(str, ch, len));
}
END_TEST

// START_TEST(memchr_11) {
//   char *str = "";
//   int ch = 'a';
//   s21_size len = 10;
//   ck_assert_ptr_eq(memchr(str, ch, len), s21_memchr(str, ch, len));
// }
// END_TEST

// START_TEST(memchr_12) {
//   char str[] = "Hello, world!";
//   int ch = 'e';
//   s21_size len = 20;
//   ck_assert_ptr_eq(memchr(str, ch, len), s21_memchr(str, ch, len));
// }
// END_TEST

START_TEST(memchr_13) {
  char str[] = "Hello, world!";
  int ch = 'H';
  s21_size len = 5;
  ck_assert_ptr_eq(memchr(str, ch, len), s21_memchr(str, ch, len));
}
END_TEST

START_TEST(memchr_14) {
  char str[] = "Hello, world!";
  int ch = '!';
  s21_size len = 5;
  ck_assert_ptr_eq(memchr(str, ch, len), s21_memchr(str, ch, len));
}
END_TEST

START_TEST(memchr_15) {
  char str[] = "69917020";
  int ch = '0';
  s21_size len = 5;
  ck_assert_ptr_eq(memchr(str, ch, len), s21_memchr(str, ch, len));
}
END_TEST

// START_TEST(memchr_16) {
//   char str[] = "a\0b";
//   int ch = '\0';
//   s21_size len = 8;
//   ck_assert_ptr_eq(memchr(str, ch, len), s21_memchr(str, ch, len));
// }
// END_TEST

// START_TEST(memchr_17) {
//   unsigned char str[] = {0x01, 0x00, 0xFF};
//   int ch = 0x00;
//   s21_size len = 8;
//   ck_assert_ptr_eq(memchr(str, ch, len), s21_memchr(str, ch, len));
// }
// END_TEST

// START_TEST(memchr_18) {
//   unsigned char str[] = {0x01, 0x00, 0xFF};
//   int ch = 0xFF;
//   s21_size len = 8;
//   ck_assert_ptr_eq(memchr(str, ch, len), s21_memchr(str, ch, len));
// }
// END_TEST

START_TEST(memchr_19) {
  char str[] = "Hello";
  char simbol = 'r';
  ck_assert_ptr_eq(memchr(str, simbol, sizeof(str)),
                   s21_memchr(str, simbol, sizeof(str)));
}
END_TEST

START_TEST(memchr_20) {
  char str[10] = {0};
  char simbol = 'r';
  ck_assert_ptr_eq(memchr(str, simbol, sizeof(str)),
                   s21_memchr(str, simbol, sizeof(str)));
}
END_TEST

START_TEST(memchr_21) {
  char str[20] = {0};
  int simbol = 10;
  ck_assert_ptr_eq(memchr(str, simbol, sizeof(str)),
                   s21_memchr(str, simbol, sizeof(str)));
}
END_TEST

START_TEST(memchr_22) {
  char str[] = "Hello";
  char simbol = '\0';
  ck_assert_ptr_eq(memchr(str, simbol, sizeof(str)),
                   s21_memchr(str, simbol, sizeof(str)));
}
END_TEST

START_TEST(memchr_23) {
  char str[] = "Hello";
  char simbol = '\t';
  ck_assert_ptr_eq(memchr(str, simbol, sizeof(str)),
                   s21_memchr(str, simbol, sizeof(str)));
}
END_TEST

START_TEST(memchr_24) {
  char str[] = "Hello";
  char simbol = '\\';
  ck_assert_ptr_eq(memchr(str, simbol, sizeof(str)),
                   s21_memchr(str, simbol, sizeof(str)));
}
END_TEST

START_TEST(memchr_25) {
  char str[40] = {0};
  char simbol = ' ';
  ck_assert_ptr_eq(memchr(str, simbol, sizeof(str)),
                   s21_memchr(str, simbol, sizeof(str)));
}
END_TEST

START_TEST(memchr_26) {
  char str[] = "Hello";
  char simbol = '\'';
  ck_assert_ptr_eq(memchr(str, simbol, sizeof(str)),
                   s21_memchr(str, simbol, sizeof(str)));
}
END_TEST

START_TEST(memchr_27) {
  char str[] = "Hello";
  int simbol = 10;
  ck_assert_ptr_eq(memchr(str, simbol, sizeof(str)),
                   s21_memchr(str, simbol, sizeof(str)));
}
END_TEST

START_TEST(memchr_28) {
  char str[50] = {0};
  char simbol = '\n';
  ck_assert_ptr_eq(memchr(str, simbol, sizeof(str)),
                   s21_memchr(str, simbol, sizeof(str)));
}
END_TEST

START_TEST(memchr_29) {
  char str[1] = {0};
  char simbol = 'r';
  ck_assert_ptr_eq(memchr(str, simbol, sizeof(str)),
                   s21_memchr(str, simbol, sizeof(str)));
}
END_TEST

START_TEST(memchr_30) {
  char str[] = "Hello";
  char simbol = 'W';
  ck_assert_ptr_eq(memchr(str, simbol, sizeof(str)),
                   s21_memchr(str, simbol, sizeof(str)));
}
END_TEST

START_TEST(memchr_31) {
  char str[] = "Hello";
  int simbol = 0;
  ck_assert_ptr_eq(memchr(str, simbol, sizeof(str)),
                   s21_memchr(str, simbol, sizeof(str)));
}
END_TEST

START_TEST(memchr_32) {
  char str[] = "Hello";
  int simbol = 100;
  ck_assert_ptr_eq(memchr(str, simbol, sizeof(str)),
                   s21_memchr(str, simbol, sizeof(str)));
}
END_TEST

START_TEST(memchr_33) {
  char str[] = "Hello";
  int simbol = -1;
  ck_assert_ptr_eq(memchr(str, simbol, sizeof(str)),
                   s21_memchr(str, simbol, sizeof(str)));
}
END_TEST

Suite *memchr_test(void) {
  Suite *s = suite_create("\033[42mS21_MEMCHR\033[0m");
  TCase *tc = tcase_create("memchr");

  tcase_add_test(tc, memchr_1);
  tcase_add_test(tc, memchr_2);
  tcase_add_test(tc, memchr_3);
  tcase_add_test(tc, memchr_4);
  tcase_add_test(tc, memchr_5);
  tcase_add_test(tc, memchr_6);
  tcase_add_test(tc, memchr_7);
  tcase_add_test(tc, memchr_8);
  tcase_add_test(tc, memchr_9);
  tcase_add_test(tc, memchr_10);
  // tcase_add_test(tc, memchr_11);
  // tcase_add_test(tc, memchr_12);
  tcase_add_test(tc, memchr_13);
  tcase_add_test(tc, memchr_14);
  tcase_add_test(tc, memchr_15);
  // tcase_add_test(tc, memchr_16);
  // tcase_add_test(tc, memchr_17);
  // tcase_add_test(tc, memchr_18);
  tcase_add_test(tc, memchr_19);
  tcase_add_test(tc, memchr_20);
  tcase_add_test(tc, memchr_21);
  tcase_add_test(tc, memchr_22);
  tcase_add_test(tc, memchr_23);
  tcase_add_test(tc, memchr_24);
  tcase_add_test(tc, memchr_25);
  tcase_add_test(tc, memchr_26);
  tcase_add_test(tc, memchr_27);
  tcase_add_test(tc, memchr_28);
  tcase_add_test(tc, memchr_29);
  tcase_add_test(tc, memchr_30);
  tcase_add_test(tc, memchr_31);
  tcase_add_test(tc, memchr_32);
  tcase_add_test(tc, memchr_33);

  suite_add_tcase(s, tc);
  return s;
}