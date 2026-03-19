#include "tests.h"

START_TEST(sprintf_1_c) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "School %d";
  int n = -21;
  ck_assert_int_eq(sprintf(str1, format, n), s21_sprintf(str2, format, n));
  ck_assert_str_eq(str1, str2);
}
END_TEST

// ch wrong cast to c

START_TEST(sprintf_2_c) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%s is great";
  char* word = "NSK";
  ck_assert_int_eq(sprintf(str1, format, word),
                   s21_sprintf(str2, format, word));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_3_c) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%s %s";
  char* word = "Hello";
  char* word2 = "World";
  ck_assert_int_eq(sprintf(str1, format, word, word2),
                   s21_sprintf(str2, format, word, word2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_4_c) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "Temperature is %f";
  double n = 30.5;
  ck_assert_int_eq(sprintf(str1, format, n), s21_sprintf(str2, format, n));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_5_c) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "Temperature is %f degrees";
  double n = -20.554;
  ck_assert_int_eq(sprintf(str1, format, n), s21_sprintf(str2, format, n));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_6_c) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%s - %d";
  char* word = "School";
  int n = 1;
  ck_assert_int_eq(sprintf(str1, format, word, n),
                   s21_sprintf(str2, format, word, n));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_7_c) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "Octal number is %o";
  int n = 100;
  ck_assert_int_eq(sprintf(str1, format, n), s21_sprintf(str2, format, n));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_8_c) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "HEX number is %X";
  int n = 255;
  ck_assert_int_eq(sprintf(str1, format, n), s21_sprintf(str2, format, n));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_9_c) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "HEX number is %x. 2nd numnber: %d";
  int n = 255;
  int n2 = 10000;
  ck_assert_int_eq(sprintf(str1, format, n, n2),
                   s21_sprintf(str2, format, n, n2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_10_c) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "Long number = %ld";
  long n = 6513271651347;
  ck_assert_int_eq(sprintf(str1, format, n), s21_sprintf(str2, format, n));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_11_c) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "Number is %Lf";
  long double n = 65122701.651347;  // too much zeroes?
  ck_assert_int_eq(sprintf(str1, format, n), s21_sprintf(str2, format, n));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_12_c) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%f is more than %d";
  double n = -0.45553;
  int n2 = -1113;
  ck_assert_int_eq(sprintf(str1, format, n, n2),
                   s21_sprintf(str2, format, n, n2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

// START_TEST(sprintf_13_c) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char* format = "%c is better than %c";
//   char a = 'A';
//   char b = '.';
//   ck_assert_int_eq(sprintf(str1, format, a, b),
//                    s21_sprintf(str2, format, a, b));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

START_TEST(sprintf_13_c) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%s, %f, %s, %s";
  char* word1 = "Aerg";
  double n = 10.2;
  char* word2 = ".wef";
  char* word3 = "df45ff";
  ck_assert_int_eq(sprintf(str1, format, word1, n, word2, word3),
                   s21_sprintf(str2, format, word1, n, word2, word3));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_14_c) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%c; %c";
  char ch = 'A';
  char ch2 = '.';
  ck_assert_int_eq(sprintf(str1, format, ch, ch2),
                   s21_sprintf(str2, format, ch, ch2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

// START_TEST(sprintf_14_c) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char* format = "%c";
//   char ch = '1';
// //   char ch2 = '$';
// //   int n = -871;

//   ck_assert_int_eq(sprintf(str1, format, ch),
//                    s21_sprintf(str2, format, ch));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_14_c) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char* format = "%s %c";
//   char* word = "word";
//   char ch = '$';
// //   int n = -871;

//   ck_assert_int_eq(sprintf(str1, format, word, ch),
//                    s21_sprintf(str2, format, word, ch));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_14_c) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char* format = "%s %c";
//   char* word = "word";
//   char ch = '$';
// //   int n = -871;

//   ck_assert_int_eq(sprintf(str1, format, word, ch),
//                    s21_sprintf(str2, format, ch, word));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_14_c) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char* format = "%s";
//   char* word = "word";
// //   char ch = '$';
// //   int n = -871;

//   ck_assert_int_eq(sprintf(str1, format, word),
//                    s21_sprintf(str2, format, word));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_15_c) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char* format = "%e";
//   double n = 103.4784;
//   ck_assert_int_eq(sprintf(str1, format, n),
//                    s21_sprintf(str2, format, n));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

START_TEST(sprintf_15_c) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%e";
  double n = 0.4784;
  ck_assert_int_eq(sprintf(str1, format, n), s21_sprintf(str2, format, n));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_16_c) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%E %d";  // %n error!
  double n = 10.4784;
  int n2 = 323;
  ck_assert_int_eq(sprintf(str1, format, n, n2),
                   s21_sprintf(str2, format, n, n2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_17_c) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "Here we go: %c, %s, %d.";  // %n
  char ch = 'U';
  char* word = "tests";
  int num = -3458;
  ck_assert_int_eq(sprintf(str1, format, ch, word, num),
                   s21_sprintf(str2, format, ch, word, num));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_18_c) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "I'm testing %% this ons %c";
  ck_assert_int_eq(sprintf(str1, format, ' '), s21_sprintf(str2, format, ' '));
  ck_assert_str_eq(str1, str2);
}
END_TEST

// START_TEST(sprintf_19_c) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   int n = 45;
//   int* ptr = &n;
//   char* format = "The pointer is %p";
//   ck_assert_int_eq(sprintf(str1, format, ptr),
//                    s21_sprintf(str2, format, ptr));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

START_TEST(sprintf_19_c) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "Hi, %4d!!!";
  int n = 572234;
  ck_assert_int_eq(sprintf(str1, format, n), s21_sprintf(str2, format, n));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_20_c) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "The number %.5d is OK";
  int n = 5363;
  ck_assert_int_eq(sprintf(str1, format, n), s21_sprintf(str2, format, n));
  ck_assert_str_eq(str1, str2);
}
END_TEST

// output results

// START_TEST(sprintf_1_c) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char *str3 = "%c Test %c Test %c Test %c Test %c";
//   int a = 9;
//   int b = 10;
//   int c = 17;
//   int d = 66;
//   int e = 124;
//   ck_assert_int_eq(sprintf(str1, str3, a, b, c, d, e),
//                    s21_sprintf(str2, str3, a, b, c, d, e));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_2_c) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char *str3 = "%c Test %c Test %c Test %c Test %c";
//   int a = -6;
//   int b = -10;
//   int c = -17;
//   int d = -66;
//   int e = -124;
//   ck_assert_int_eq(sprintf(str1, str3, a, b, c, d, e),
//                    s21_sprintf(str2, str3, a, b, c, d, e));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_3_c) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char *str3 = "%c Test %c Test %c Test %c Test %c";
//   int a = 60;
//   int b = 50;
//   int c = 1744;
//   int d = 386;
//   int e = 257;
//   ck_assert_int_eq(sprintf(str1, str3, a, b, c, d, e),
//                    s21_sprintf(str2, str3, a, b, c, d, e));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_4_c) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char *str3 = "%c Test %c Test %c Test %c Test %c";
//   int a = 60;
//   int b = 50;
//   int c = 1744;
//   int d = 386;
//   int e = 257;
//   ck_assert_int_eq(sprintf(str1, str3, a, b, c, d, e),
//                    s21_sprintf(str2, str3, a, b, c, d, e));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_5_c) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char *str3 = "%c Test %c Test %c Test %c Test %c";
//   char a = 0;
//   ck_assert_int_eq(sprintf(str1, str3, a, a, a, a, a),
//                    s21_sprintf(str2, str3, a, a, a, a, a));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_6_c) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char *str3 = "%05c Test % 5c Test %lc Test";
//   int a = 70;
//   unsigned long int b = 70;
//   ck_assert_int_eq(sprintf(str1, str3, a, a, b),
//                    s21_sprintf(str2, str3, a, a, b));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_7_c) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char *str3 = "%-010c Test % -10c Test %-lc";
//   int a = 74;
//   unsigned long int b = 74;
//   ck_assert_int_eq(sprintf(str1, str3, a, a, b),
//                    s21_sprintf(str2, str3, a, a, b));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_8_c) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char *str3 = "%+010.5c Test % +10.5c Test %-10lc Test %-10lc Test %+10lc";
//   char a = 92;
//   unsigned long int b = 92;
//   unsigned long int c = 92;
//   ck_assert_int_eq(sprintf(str1, str3, a, a, b, c, c),
//                    s21_sprintf(str2, str3, a, a, b, c, c));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_9_c) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char *str3 = "%6.4c Test %-6.4c Test %4.10lc Test %-4.10lc Test %-0lc";
//   int a = 10;
//   unsigned long int b = 10;
//   unsigned long int c = 10;
//   ck_assert_int_eq(sprintf(str1, str3, a, a, b, c, c),
//                    s21_sprintf(str2, str3, a, a, b, c, c));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_10_c) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char *str3 = "%6.4c Test %-6.4c Test %4.10lc Test %-4.10lc Test %-0lc";
//   int a = -10;
//   unsigned long int b = 10;
//   unsigned long int c = 10;
//   ck_assert_int_eq(sprintf(str1, str3, a, a, b, c, c),
//                    s21_sprintf(str2, str3, a, a, b, c, c));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_11_c) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char *str3 = "%#c Test %#c Test %#c Test %#c Test %#c";
//   ck_assert_int_eq(sprintf(str1, str3, ' ', 'n', '5', '%', '\\'),
//                    s21_sprintf(str2, str3, ' ', 'n', '5', '%', '\\'));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_12_c) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char *str3 = "%c Test %c Test %c Test %c Test %c";
//   ck_assert_int_eq(sprintf(str1, str3, '\n', '\0', '\0', '\0', 'c'),
//                    s21_sprintf(str2, str3, '\n', '\0', '\0', '\0', 'c'));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_13_c) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char *str3 = "%c Test %c Test %c Test %c Test %c";
//   ck_assert_int_eq(sprintf(str1, str3, 'b', '4', '#', '@', '\0'),
//                    s21_sprintf(str2, str3, 'b', '4', '#', '@', '\0'));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_14_c) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char *str3 = "%c Test %c Test %c Test %c Test %c";
//   ck_assert_int_eq(sprintf(str1, str3, 'Y', 'G', 123, '\0', 'J'),
//                    s21_sprintf(str2, str3, 'Y', 'G', 123, '\0', 'J'));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_15_c) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "%.7c Test %-7c Test %-50c Test % 54c Test %0188c";
//   int a = 112;
//   ck_assert_int_eq(sprintf(str1, str3, a, a, a, a, a),
//                    s21_sprintf(str2, str3, a, a, a, a, a));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_16_c) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "%.7c Test % -.7c Test %- 050c Test %- 54c Test %-0188c";
//   int a = 45;
//   ck_assert_int_eq(sprintf(str1, str3, a, a, a, a, a),
//                    s21_sprintf(str2, str3, a, a, a, a, a));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_17_c) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "%70c Test %-90c Test %080c Test %-065c Test %- 60c";
//   int a = 255;
//   ck_assert_int_eq(sprintf(str1, str3, a, a, a, a, a),
//                    s21_sprintf(str2, str3, a, a, a, a, a));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_18_c) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "%70c Test %-90c Test %080c Test %-065c Test %- 60c";
//   int a = 255;
//   ck_assert_int_eq(sprintf(str1, str3, a, a, a, a, a),
//                    s21_sprintf(str2, str3, a, a, a, a, a));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_19_c) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};  //%lc Test %llc Test %hc Test %hhc
//   char *str3 = "%c Test %lc Test %hc";
//   int a = 3;
//   unsigned long int b = 103;
//   unsigned short e = 255;
//   ck_assert_int_eq(sprintf(str1, str3, a, b, e),
//                    s21_sprintf(str2, str3, a, b, e));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

Suite* test_sprintf_1(void) {
  Suite* s = suite_create("\033[45m-=S21_SPRINTF_1=-\033[0m");
  TCase* tc = tcase_create("sprintf_tc");

  tcase_add_test(tc, sprintf_1_c);
  tcase_add_test(tc, sprintf_2_c);
  tcase_add_test(tc, sprintf_3_c);
  tcase_add_test(tc, sprintf_4_c);
  tcase_add_test(tc, sprintf_5_c);
  tcase_add_test(tc, sprintf_6_c);
  tcase_add_test(tc, sprintf_7_c);
  tcase_add_test(tc, sprintf_8_c);
  tcase_add_test(tc, sprintf_9_c);
  tcase_add_test(tc, sprintf_10_c);  //
  tcase_add_test(tc, sprintf_11_c);  //
  tcase_add_test(tc, sprintf_12_c);
  tcase_add_test(tc, sprintf_13_c);
  tcase_add_test(tc, sprintf_14_c);
  tcase_add_test(tc, sprintf_15_c);
  tcase_add_test(tc, sprintf_16_c);
  tcase_add_test(tc, sprintf_17_c);
  tcase_add_test(tc, sprintf_18_c);
  tcase_add_test(tc, sprintf_19_c);
  tcase_add_test(tc, sprintf_20_c);

  suite_add_tcase(s, tc);
  return s;
}

// successes
// output results
// %%