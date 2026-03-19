#include "tests.h"

START_TEST(sprintf_1_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%0s Test %0.s Test %0.0s TEST %0s GOD %.s";
  char *val = "WHAT IS THIS";
  char *val2 = "i don't care anymore, really";
  char *val3 = "PPAP";
  char *val4 = "I don't feel so good";
  char *val5 = "What is lovin'?!";
  ck_assert_int_eq(sprintf(str1, str3, val, val2, val3, val4, val5),
                   s21_sprintf(str2, str3, val, val2, val3, val4, val5));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_2_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%.*s %10.*s; %*.*s %15.*s";  // minus можно ли передавать минус
                                             // число? %-9.*s
  int acc = 4;
  int len = 8;
  char *word = "world";
  ck_assert_int_eq(
      sprintf(str1, str3, acc, word, acc, word, len, acc, word, acc - 1, word),
      s21_sprintf(str2, str3, acc, word, acc, word, len, acc, word, acc - 1,
                  word));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_3_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%.*d %*c <> %*.8d";  // %*.*c %6.*c
  int len = 5;
  int acc = 4;
  int num = 1;
  int num2 = 649;
  char ch = 'G';
  ck_assert_int_eq(sprintf(str1, str3, acc, num, len, ch, acc,
                           num2),  //  , len, acc, ch, acc, ch
                   s21_sprintf(str2, str3, acc, num, len, ch, acc,
                               num2));  // , len, acc, ch, acc, ch
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_4_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%.*f %*.*f";  // %*.7f
  int acc = 4;
  double num = 1.6;
  int len = 5;
  double num2 = 0.786;
  ck_assert_int_eq(sprintf(str1, str3, acc, num, len, acc, num2),
                   s21_sprintf(str2, str3, acc, num, len, acc, num2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_5_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%.*d %-10.*d %*.8d";  // %*.*d
  int acc = 7;
  int num = -1;
  // int len = 10;
  int num2 = -73641;
  int num3 = 71;
  ck_assert_int_eq(
      sprintf(str1, str3, acc, num, acc, num2, acc, num3),  //  len, acc, num2
      s21_sprintf(str2, str3, acc, num, acc, num2, acc, num3));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_6_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "|%*.8d %*.8d %*.*d|";
  int len = 10;
  int acc = 5;
  int acc2 = 15;
  int num = 6;
  ck_assert_int_eq(sprintf(str1, str3, acc, num, acc2, num, len, acc,
                           num),  //  len, acc, num2
                   s21_sprintf(str2, str3, acc, num, acc2, num, len, acc, num));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_7_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%-17.*s %9d %-9d?";
  char *word = "computer";
  int acc = 6;
  int num = 0;
  ck_assert_int_eq(sprintf(str1, str3, acc, word, num, num),  //  len, acc, num2
                   s21_sprintf(str2, str3, acc, word, num, num));
  ck_assert_str_eq(str1, str2);
}
END_TEST

// s21_sprintf(str, "%*.5d!", 10, 46784);

START_TEST(sprintf_8_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%-17.7f*%5.4f*%-9.*s";
  double num = -346.66;
  double zero = 0.0;
  int acc = 6;
  char *word = "building";
  ck_assert_int_eq(sprintf(str1, str3, num, zero, acc, word),
                   s21_sprintf(str2, str3, num, zero, acc, word));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_9_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%*.8f %*.*f %*.7f";
  int len = 21;
  int acc = 7;
  double num = -46784.1;
  ck_assert_int_eq(sprintf(str1, str3, len, num, len, acc, num, len, num),
                   s21_sprintf(str2, str3, len, num, len, acc, num, len, num));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_10_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%*.7f %5.10d %18.1f %-13.1f %18.0f %7.0f";
  int len = 20;
  double num = 0.675;
  int num2 = 675;
  double num3 = 10.60075;
  double num4 = -100.16;
  ck_assert_int_eq(
      sprintf(str1, str3, len, num, num2, num, num, num3, num4),
      s21_sprintf(str2, str3, len, num, num2, num, num, num3, num4));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_11_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%0.4f % 0.5f % 0.7f % *.6f %10.1s";  //+
  int len = 6;
  double num = -101.34;
  double num2 = 111.05;
  char *chars = "12";
  ck_assert_int_eq(sprintf(str1, str3, num, num, num2, len, num2, chars),
                   s21_sprintf(str2, str3, num, num, num2, len, num2, chars));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_12_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%+*.*d % *.*d %+*.*d %-*.*d";
  int len = 8;
  int len2 = 9;
  int acc = 5;
  int num = 2;
  int num2 = 48;
  int num3 = -147;
  ck_assert_int_eq(sprintf(str1, str3, len, acc, num, len, acc, num2, len2, acc,
                           num3, len, acc, num),
                   s21_sprintf(str2, str3, len, acc, num, len, acc, num2, len2,
                               acc, num3, len, acc, num));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_13_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "C: %-*.*f != %*.8f != %-*.7f. The end";
  int len = 9;
  int acc = 5;
  double num = 2.3;
  double num2 = 0.86;
  ck_assert_int_eq(
      sprintf(str1, str3, len, acc, num, len, num2, len, num2),
      s21_sprintf(str2, str3, len, acc, num, len, num2, len, num2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_14_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%10.5s %-10.5s %-9.*s&%11.*s & %5.2f";
  char *word = "ups";
  int acc = 4;
  int acc2 = 6;
  char *word2 = "oops";
  double num = 0.4;
  ck_assert_int_eq(
      sprintf(str1, str3, word, word, acc, word, acc2, word2, num),
      s21_sprintf(str2, str3, word, word, acc, word, acc2, word2, num));
  ck_assert_str_eq(str1, str2);
}
END_TEST

// * instead of len

START_TEST(sprintf_15_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%12.5f: %-18.4f$ $%7.5hu < %20.18lu!!";
  double num = 0.00;
  short num2 = 241;
  long num3 = 7246380073129L;
  // short num3 = -18;
  ck_assert_int_eq(sprintf(str1, str3, num, num, num2, num3),
                   s21_sprintf(str2, str3, num, num, num2, num3));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_16_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "F: %19.*Lf %*.*Lf % *.*Lf. D: %.5d";
  int len = 21;
  int acc = 8;
  int acc2 = 6;
  int acc3 = 5;
  double long num = 624783438.3273482L;  // зависает на длинном! добавить выход
                                         // из цикла 624783438.3273482L
  int num2 = 603;
  ck_assert_int_eq(
      sprintf(str1, str3, acc, num, len, acc2, num, len, acc3, num, num2),
      s21_sprintf(str2, str3, acc, num, len, acc2, num, len, acc3, num, num2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_17_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 =
      "%+.6f @ %+.2f # %+8.7f ? %+0.5f ! %010.5f + %+*.4f - %+*.4f";  // %0*.5f
  double num = 0.657;
  int len = 8;

  // sprintf(str1, str3, num, num, num, num, num, len, num, len, -num);
  // printf("%s\n", str1);

  // s21_sprintf(str2, str3, num, num, num, num, num, len, num, len, -num);
  // printf("%s\n", str2);

  ck_assert_int_eq(
      sprintf(str1, str3, num, num, num, num, num, len, num, len, -num),
      s21_sprintf(str2, str3, num, num, num, num, num, len, num, len, -num));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_18_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "% *.*f % *.*f %+*.8f %+*.6f. Oct: %11o?";
  int len = 8;
  int acc = 3;
  double num = 12.96;
  double num2 = -14.76;
  double num3 = -105.66;
  int num_oct = 467;
  ck_assert_int_eq(sprintf(str1, str3, len, acc, num, len, acc, num2, len, num2,
                           len, num3, num_oct),
                   s21_sprintf(str2, str3, len, acc, num, len, acc, num2, len,
                               num2, len, num3, num_oct));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_19_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%.7o %.*o %.8x %.*X %14.*x: %13.*o.";  // minus, *.*
  int num = 101;
  int acc = 6;
  int acc2 = 10;
  int num2 = 2115;
  ck_assert_int_eq(sprintf(str1, str3, num, acc, num, num, acc2, num, acc2,
                           num2, acc2, num2),
                   s21_sprintf(str2, str3, num, acc, num, num, acc2, num, acc2,
                               num2, acc2, num2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_20_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "|%-7X %10.2o; %12o %*.2o %*.*o~%*.*x";
  int len = 11;
  int acc = 2;
  int num = 99;
  int num2 = 16;
  ck_assert_int_eq(sprintf(str1, str3, num, num2, num2, len, num2, len, acc,
                           num2, len, acc, num2),
                   s21_sprintf(str2, str3, num, num2, num2, len, num2, len, acc,
                               num2, len, acc, num2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_21_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%-10.3o %-11.4X %-9.*o %-15.*x %*.5X";
  int num = 7000;
  int acc = 2;
  int num2 = 896;
  int len = 7;

  // sprintf(str1, str3, num, num, acc, num, acc, num2, len, num2);
  // printf("%s\n", str1);

  // s21_sprintf(str2, str3, num, num, acc, num, acc, num2, len, num2);
  // printf("%s\n", str2);

  ck_assert_int_eq(
      sprintf(str1, str3, num, num, acc, num, acc, num2, len, num2),
      s21_sprintf(str2, str3, num, num, acc, num, acc, num2, len, num2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_22_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%*.3o. %*.8d. %*.6d\n%*.*X";  // %*.5f
  int len = -7;
  int num = 6;
  int num2 = -670;
  // int num3 = 0.401;

  ck_assert_int_eq(sprintf(str1, str3, len, num, len, num, len, num2, len, 4,
                           num),  // , len, num3
                   s21_sprintf(str2, str3, len, num, len, num, len, num2, len,
                               4, num));  // , len, num3
  ck_assert_str_eq(str1, str2);
}
END_TEST

// START_TEST(sprintf_23_string) {
//   char str1[200] = {'\0'};
//   char str2[200] = {'\0'};
//   char *str3 = "!%e!";
//   int num = 40.404;

//   ck_assert_int_eq(sprintf(str1, str3, num), // , len, num3
//                    s21_sprintf(str2, str3, num)); // , len, num3
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

START_TEST(sprintf_23_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "!%-13e! %-17e %-20e\n%*e\n%*e\n%*e";  // *. точность
  double num = 40.404;
  double num2 = 0.504;
  double num3 = -1.48;
  double num4 = -1000.4;

  ck_assert_int_eq(sprintf(str1, str3, num, num2, num3, 15, num, 14, num4, -14,
                           num4),  // , len, num3
                   s21_sprintf(str2, str3, num, num2, num3, 15, num, 14, num4,
                               -14, num4));  // , len, num3
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_24_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%.2e %.*e %.3e %.*e|%11.3e %13.2e %.4e";  // minus 0.005 *.
  double num = 30.304;
  int acc = 2;
  double num2 = 512.005;
  double num3 = 0.0004;

  ck_assert_int_eq(
      sprintf(str1, str3, num, acc, num, num2, 3, num2 + 0.1, num, num2, num3),
      s21_sprintf(str2, str3, num, acc, num, num2, 3, num2 + 0.1, num, num2,
                  num3));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_25_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%*.*e %-10s %*.5E %10.3E";  // ,%-14.3e"; // %-10.3E %-14.2e
                                            // -0.066; %-15.3e округление в e
  double num = 500.215;
  int len = 11;
  int acc = 4;
  char *word = "asteriks";
  double num2 = 0.0016;
  double num3 = -0.066;

  ck_assert_int_eq(
      sprintf(str1, str3, len, acc, num, word, len, num2, num3),       // , num3
      s21_sprintf(str2, str3, len, acc, num, word, len, num2, num3));  // , num3
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_26_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%-15.5e %*.6e %*.*E %-*.*E";
  double num = -0.0056;
  int len = -14;
  int len2 = -20;
  int acc = 7;
  double num2 = 10.504;

  ck_assert_int_eq(
      sprintf(str1, str3, num, len, num, len2, acc, num, 16, acc,
              num2),  // -14 na minus
      s21_sprintf(str2, str3, num, len, num, len2, acc, num, 16, acc, num2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_27_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "% 16.5e % 11.4E+% *.6e % *.*E";
  double num = -0.016;
  double num2 = 198.4;
  int len = 14;

  ck_assert_int_eq(
      sprintf(str1, str3, num, num2, len, num2, len - 1, 5, num),
      s21_sprintf(str2, str3, num, num2, len, num2, len - 1, 5, num));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_28_string) {
  char str1[300] = {'\0'};
  char str2[300] = {'\0'};
  char *str3 =
      "%+15.5e %+18.8E-%-10.4e %5.5e %+9.2E % 9.2E %%";  // % 9.2E// 0.7 fail
  double num = 0.32;
  double num2 = -487.0001;
  double num3 = 0.1;
  double num4 = 0.7;

  ck_assert_int_eq(sprintf(str1, str3, num, num2, num3, num3, num4, num4),
                   s21_sprintf(str2, str3, num, num2, num3, num3, num4, num4));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_29_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "% 9.2e %+*.*e %+*.3E/%+*.4E %*.*e %-11.4E % f";
  double num = 0.7;
  double num2 = 0.2;
  double num3 = -0.13;
  double num4 = 199.05;

  ck_assert_int_eq(sprintf(str1, str3, num, 9, 2, num2, 9, num, 10, num3, -11,
                           4, num3, num4, -num4),
                   s21_sprintf(str2, str3, num, 9, 2, num2, 9, num, 10, num3,
                               -11, 4, num3, num4, -num4));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_30_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "Es: %19.*e %-17.*E. Gs: %g %G, %13g, %-16G.";
  double num = 104.790;
  double num2 = 0.99;
  int acc = 6;

  ck_assert_int_eq(
      sprintf(str1, str3, acc, num, acc, -num, num, -num, num2, num),
      s21_sprintf(str2, str3, acc, num, acc, -num, num, -num, num2, num));
  ck_assert_str_eq(str1, str2);
}
END_TEST

// START_TEST(sprintf_31_string) {
//   char str1[200] = {'\0'};
//   char str2[200] = {'\0'};
//   char *str3 = "%14G %-9g %*g (%16.5G)";
//   double num = -0.002;
//   double num2 = 19.65;
//   // double num2 = -104.0;

//   ck_assert_int_eq(sprintf(str1, str3, num, num, 9, num-0.5, num2),
//                    s21_sprintf(str2, str3, num, num, 9, num-0.5, num2));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

START_TEST(sprintf_31_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%14G %-9g %*g (% G, %e, %E, %8E, %7g)";
  double num = -0.002;
  double num2 = 15.01;
  double num3 = 100.0;
  double num4 = -104.0;

  ck_assert_int_eq(
      sprintf(str1, str3, num, num, 9, num - 0.5, num2, num3, num4, num3, num3),
      s21_sprintf(str2, str3, num, num, 9, num - 0.5, num2, num3, num4, num3,
                  num3));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_32_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "% f % f % 9f % 13f % 16f %8.4f %g";  // %g
  double num = 0.03;
  double num2 = 0.00004;

  // sprintf(str1, str3, num, -num, num, num, -num, num, 0.00004);
  // printf("%s\n", str1);

  // s21_sprintf(str2, str3, num, -num, num, num, -num, num, 0.00004);
  // printf("%s\n", str2);

  ck_assert_int_eq(
      sprintf(str1, str3, num, -num, num, num, -num, num, num2),
      s21_sprintf(str2, str3, num, -num, num, num, -num, num, num2));
  ck_assert_str_eq(str1, str2);

  // очищать после запуска
}
END_TEST

START_TEST(sprintf_33_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "String: %G %.2g:%9.2g %.4g %.2g %.*G %.*G?!";  // %10.3g
  double num = -0.0006;
  double num2 = 400.1;
  double num3 = -200.5;
  double num4 = -1005.61;

  ck_assert_int_eq(
      sprintf(str1, str3, num, num2, num2, num2, num3, 6, num3, 2, num4),
      s21_sprintf(str2, str3, num, num2, num2, num2, num3, 6, num3, 2, num4));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_34_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%.3f %.4f %7.3f %9.3f %-11.4f %-13.4f %*.5E %.3s";
  double num = 0.00002;
  double num2 = 1087.45;
  char *word = "FINAL";

  ck_assert_int_eq(
      sprintf(str1, str3, num, -num, num, -num, num, -num, -12, num2, word),
      s21_sprintf(str2, str3, num, -num, num, -num, num, -num, -12, num2,
                  word));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_35_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%014E, %020e";
  double num = 0.002;
  double num2 = 999.003;

  ck_assert_int_eq(sprintf(str1, str3, num, num2),
                   s21_sprintf(str2, str3, num, num2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_36_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%i %g %hi %8i %.2g; %10.2G %.3e %.3g";

  ck_assert_int_eq(
      sprintf(str1, str3, 12, 0.000002, 4, 735, 400.1, 501.2, 0.00001, 0.00001),
      s21_sprintf(str2, str3, 12, 0.000002, 4, 735, 400.1, 501.2, 0.00001,
                  0.00001));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_37_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%li %2s %*.3G %15.*g %*.*g %.3f %li";
  long long_num = 62374627260L;

  ck_assert_int_eq(sprintf(str1, str3, long_num, " ", 11, 0.00003, 3, 0.00004,
                           16, 3, 0.00001, 0.0001, -long_num),
                   s21_sprintf(str2, str3, long_num, " ", 11, 0.00003, 3,
                               0.00004, 16, 3, 0.00001, 0.0001, -long_num));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_38_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%7li %-10g %8.13li %8.3li %.3G %.3g %.3g. %.3G, %.3e";
  long long_num = 10535399423L;

  ck_assert_int_eq(sprintf(str1, str3, long_num, 10.5, long_num, long_num,
                           591.2, 99.4, -5.3, 6000.4, 5083.2),
                   s21_sprintf(str2, str3, long_num, 10.5, long_num, long_num,
                               591.2, 99.4, -5.3, 6000.4, 5083.2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_39_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 =
      "%13.5g %9.6g %10.*G %9.*g; %-9.5g; %-10.*G; %-11.*g; %*.6G.";  // *.
  double num = 0.002;
  double num2 = 11.64;
  double num3 = 10.05;
  int acc = 4;
  int acc2 = 7;
  int len = -16;

  ck_assert_int_eq(sprintf(str1, str3, num, -num, acc, num2, acc, num3, num,
                           acc, -num, acc2, num2, len, -num3),
                   s21_sprintf(str2, str3, num, -num, acc, num2, acc, num3, num,
                               acc, -num, acc2, num2, len, -num3));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_40_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "Start: %*.*g, %+13.6G, % 19.7G, %+19.*G.";
  double num = 178.005;
  int len = -14;
  int acc = 5;
  int acc2 = 8;

  ck_assert_int_eq(
      sprintf(str1, str3, len, acc, num, num, num, acc2, -num),
      s21_sprintf(str2, str3, len, acc, num, num, num, acc2, -num));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_41_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%.1g %.2G0 %.3G %%: %.2g1 %.*G %9.1g2 %-8.2g %*.3G3";
  double num = 0.001;
  double num2 = 0.0003;
  int acc = 1;

  ck_assert_int_eq(sprintf(str1, str3, num, num, num2, -num2, acc, -num2, num,
                           -num2, 7, -num),
                   s21_sprintf(str2, str3, num, num, num2, -num2, acc, -num2,
                               num, -num2, 7, -num));
  ck_assert_str_eq(str1, str2);
}
END_TEST

// START_TEST(sprintf_42_string) {
//   char str1[200] = {'\0'};
//   char str2[200] = {'\0'};
//   char *str3 = "%#e %#E %#8E-%#10f %#12.2f %.2Lf %Le";
//   double num = 0.004;
//   double num2 = -0.8;
//   double num3 = 1078789789.4L;

//   ck_assert_int_eq(sprintf(str1, str3, num, num2, num2, num, num, num3,
//   num3),
//                    s21_sprintf(str2, str3, num, num2, num2, num, num, num3,
//                    num3));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

START_TEST(sprintf_42_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%#e %#E %#8E-%#10f";  // %Le
  double num = 0.004;
  double num2 = -0.8;
  // double num3 = 1078789789.4L;

  ck_assert_int_eq(sprintf(str1, str3, num, num2, num2, num),       // , num3
                   s21_sprintf(str2, str3, num, num2, num2, num));  // , num3
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_43_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%e %Le %Lf %.2Lf";
  double num = 10478789789.4;
  long double num2 = 80478709789.405L;

  // sprintf(str1, str3, num);
  // printf("%s\n", str1);

  // s21_sprintf(str2, str3, num);
  // printf("%s\n", str2);

  ck_assert_int_eq(sprintf(str1, str3, num, num2, -num2, num2),
                   s21_sprintf(str2, str3, num, num2, -num2, num2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_44_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%.2f %.2f %.2f %.1f %.3f. % .4f % .3f. NB!";
  double num = 10.999441;
  double num2 = 1.004;
  double num3 = -1981.0005;
  double num4 = -255.00009;
  double num5 = 27.000003;

  ck_assert_int_eq(
      sprintf(str1, str3, num, num2, num3, -num, num4, num5, -num5),
      s21_sprintf(str2, str3, num, num2, num3, -num, num4, num5, -num5));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_45_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "$%+.4f %+.1f$ %11.4f %f %10.*f %*.*f@%+*.*f %+*.*f";
  double num = 304.000008;
  double num2 = 5.988001;
  double num3 = 27.777128;
  int len = 9;
  int acc = 1;

  ck_assert_int_eq(
      sprintf(str1, str3, num, -num, num, num2, acc, num2, len, acc, -num2, len,
              acc, -num, len + 3, acc + 1, num3),
      s21_sprintf(str2, str3, num, -num, num, num2, acc, num2, len, acc, -num2,
                  len, acc, -num, len + 3, acc + 1, num3));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_46_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%-14.3f/%-21.3f/%-13.*f/%*.*f/%-8e/%-18E/";
  double num = 4765.000056;  // 45.00000
  double num2 = -0.000077;
  double num3 = -1.89;
  int acc = 2;
  int len = -17;

  ck_assert_int_eq(
      sprintf(str1, str3, num, num2, acc, num, len, acc, num, num2, num3),
      s21_sprintf(str2, str3, num, num2, acc, num, len, acc, num, num2, num3));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_47_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%#12.2f %#13.0f %#9.0f %+4.4d %#10.0f %#18.0f";
  double num = 81.98;
  double num2 = 8.88;
  double num3 = -808.777;
  int num_int = 354329432;

  ck_assert_int_eq(
      sprintf(str1, str3, num, num, num2, num_int, -num, num3),
      s21_sprintf(str2, str3, num, num, num2, num_int, -num, num3));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_48_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%#13.*f %#*.0f %*.0f %13.0f %-22.10d";
  double num = 2345.85;
  double num2 = 808.7077;
  int num3 = 731428;

  // sprintf(str1, str3, 0, -num, 14, num2, 16, num, -num2, num3);
  // printf("%s\n", str1);

  // s21_sprintf(str2, str3, 0, -num, 14, num2, 16, num, -num2, num3);
  // printf("%s\n", str2);

  ck_assert_int_eq(
      sprintf(str1, str3, 0, -num, 14, num2, 16, num, -num2, num3),
      s21_sprintf(str2, str3, 0, -num, 14, num2, 16, num, -num2, num3));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_49_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%*.10d^%0d^%020.5f&%020.5f.%019.7f";
  int len = -20;
  int num = 87412000;
  int num2 = 12.5;
  int num3 = 0.025;

  // sprintf(str1, str3, len, num, num, num2, -num2, -num3);
  // printf("%s\n", str1);

  // s21_sprintf(str2, str3, len, num, num, num2, -num2, -num3);
  // printf("%s\n", str2);

  ck_assert_int_eq(sprintf(str1, str3, len, num, num, num2, -num2, -num3),
                   s21_sprintf(str2, str3, len, num, num, num2, -num2, -num3));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_50_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%+14.2f %-18f %-17.1f %-18f.";  // %.100s segm f //  %d.
  int num = 54.1;
  int num2 = 5.12;
  int num3 = 10.999441;
  // char* word = "English";

  // sprintf(str1, str3, len, num, num, num2, -num2, -num3);
  // printf("%s\n", str1);

  // s21_sprintf(str2, str3, len, num, num, num2, -num2, -num3);
  // printf("%s\n", str2);

  ck_assert_int_eq(
      sprintf(str1, str3, num, num2, num3, -num3),       // , word , 6
      s21_sprintf(str2, str3, num, num2, num3, -num3));  //, word , 6
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_51_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%10.12f %.100s %20.12f %#12.0f %+*.4f";  //.13 уже не ок
  char *word = "+++";

  ck_assert_int_eq(
      sprintf(str1, str3, 556.44, word, -133.56, -2834.99, 9, -0.657),
      s21_sprintf(str2, str3, 556.44, word, -133.56, -2834.99, 9, -0.657));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_52_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%010.2f %0*.1f %-010f %*.1f++% 012.2f %+013.2f";

  ck_assert_int_eq(
      sprintf(str1, str3, -102.5, 9, -21.2, -5.6, -11, -0.6, 444.44, 5067.901),
      s21_sprintf(str2, str3, -102.5, 9, -21.2, -5.6, -11, -0.6, 444.44,
                  5067.901));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_53_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "%+9d %-15.3e";

  ck_assert_int_eq(sprintf(str1, str3, 6076, -0.066),
                   s21_sprintf(str2, str3, 6076, -0.066));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_54_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "val1: %.4f | val2: %+f";
  double v1 = 3.14159265, v2 = -123.456;

  ck_assert_int_eq(sprintf(str1, str3, v1, v2),
                   s21_sprintf(str2, str3, v1, v2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_55_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "space: % f | zeros: %015f";
  double v1 = 88.8, v2 = 12.34;

  ck_assert_int_eq(sprintf(str1, str3, v1, v2),
                   s21_sprintf(str2, str3, v1, v2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_56_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "left: %-12.3f | hash: %#.0f";
  double v1 = 5.5, v2 = 100.0;

  ck_assert_int_eq(sprintf(str1, str3, v1, v2),
                   s21_sprintf(str2, str3, v1, v2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_57_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "comb: %+010.2f | precision: %5.10f";
  double v1 = 1.2345, v2 = 0.123;

  ck_assert_int_eq(sprintf(str1, str3, v1, v2),
                   s21_sprintf(str2, str3, v1, v2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_58_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "neg: %-+15.4f | round: %.0f";
  double v1 = -42.42, v2 = 99.99;

  ck_assert_int_eq(sprintf(str1, str3, v1, v2),
                   s21_sprintf(str2, str3, v1, v2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_59_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "Prec: %.4e | Sign: %+e";

  ck_assert_int_eq(sprintf(str1, str3, 1234.5678, -0.0001),
                   s21_sprintf(str2, str3, 1234.5678, -0.0001));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_60_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "Width: %20e | Space: % e";

  ck_assert_int_eq(sprintf(str1, str3, 1e10, 55.5),
                   s21_sprintf(str2, str3, 1e10, 55.5));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_61_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "Left: %-18e | Zero: %018.3e";

  ck_assert_int_eq(sprintf(str1, str3, -12.345, 67.89),
                   s21_sprintf(str2, str3, -12.345, 67.89));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_62_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "Hash: %#.0e | NoHash: %.0e";

  ck_assert_int_eq(sprintf(str1, str3, 100.0, 100.0),
                   s21_sprintf(str2, str3, 100.0, 100.0));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_63_string) {
  char str1[200] = {'\0'};
  char str2[200] = {'\0'};
  char *str3 = "Comb: %+015.4e | Minus: %-10.5e";

  ck_assert_int_eq(sprintf(str1, str3, 0.001, -1234567.89),
                   s21_sprintf(str2, str3, 0.001, -1234567.89));
  ck_assert_str_eq(str1, str2);
}
END_TEST

// -020.5f

// sprintf(str, "%020.5f", -12.5);
// *.0f

// #
// %-13.2f -4765.000056 wrong

// -minus with wrong

// s21_sprintf(str, "%.2f", 10.999441);

// s21_sprintf(str, "%Le", 11078789789.4L);
// 0 #

// sprintf(str, "%-9.5g!", 0.002);

// s21_sprintf(str, "%.3e", 5091.2);

// s21_sprintf(str, "%.3g", 400.1);
//  s21_sprintf(str, "%013.5g", 0.002);
// s21_sprintf(str, "%*.*G", 17, 5, 999.003);

// printf(str, "%*.4E", 12, 0.00002);
// %*.4E - 12 1087.45
//  %*.4E -12 0.0000

// s21_sprintf(str, "%.2g", -245.5);
// sprintf(str, "%.3g", 0.00001);
// sprintf(str, "%9.7g", 400.1);
// sprintf(str, "%9.3g", 400.1);
//  s21_sprintf(str2, str3, num, 0.00004); wrong round %10.3f
// %-10.3f
// sprintf(str, "%10.4g", 400.1);
// s21_sprintf(str, "%.2g", 400.1);
// test 100.00

// s21_sprintf(str, "% 8f", 0.02);
// s21_sprintf(str, "%g", 0.00002); wrong
// 8G Wrong
// , %+e
// sprintf(str, "%16.5G", -0.002); s21_sprintf(str, "%16.5f", -0.002); WRONG
// s21_sprintf(str, "%16.7f", -110.002) 100.0 некорректно! и 104.0

// % 5.5e
// s21_sprintf(str, "%+*.*e", 9, 2, 0.1);
//  s21_sprintf(str, "% *.3e", -14, 198.4);

// num3*100 failed -1.48;

// s21_sprintf(str, "%-13e", 40.401);

// START_TEST(sprintf_23_string) {
//   char str1[200] = {'\0'};
//   char str2[200] = {'\0'};
//   char *str3 = "%*.5f";
//   int len = 7;
//   int num = 0.401;

//   ck_assert_int_eq(sprintf(str1, str3, len, num),
//                    s21_sprintf(str2, str3, len, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// s21_sprintf(str, "%*.5f", -7, 0.401);
// sprintf(str, "%*.3o. %*.8d. %*.6d!\n%*.5f", -7, 6, -7, 6, -7, -670, -7,
// 0.401);

// -*.*

// "%*.8f", 21,
// zero

// START_TEST(sprintf_7_string) {
//   char str1[200] = {'\0'};
//   char str2[200] = {'\0'};
//   char *str3 = "%*.*d";
//   int len = 10;
//   int acc = 5;
//   int num = -73641;
//   ck_assert_int_eq(sprintf(str1, str3, len, acc, num),
//                    s21_sprintf(str2, str3, len, acc, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// -73641;
// %*.*d

// START_TEST(sprintf_4_string) {
//   char str1[200] = {'\0'};
//   char str2[200] = {'\0'};
//   char *str3 = "%*c";
//   int len = 5;
//   // int acc = 4;
//   // int num = 1;
//   char ch = 'G';
//   ck_assert_int_eq(sprintf(str1, str3, len, ch), //  , len, acc, ch, acc, ch
//                    s21_sprintf(str2, str3, len, ch)); // , len, acc, ch, acc,
//                    ch
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// // ZERO flag
// START_TEST(sprintf_2_string) {
//   char str1[200] = {'\0'};
//   char str2[200] = {'\0'};
//   char *str3 = "%0s Test %06s Test %05.7s TEST %0.7s Oof %0.s";
//   char *val = "WHAT IS THIS";
//   char *val2 = "idx";
//   char *val3 = "PPAP";
//   char *val4 = "I don't";
//   char *val5 = "What is lovin'?!";
//   ck_assert_int_eq(sprintf(str1, str3, val, val2, val3, val4, val5),
//                    s21_sprintf(str2, str3, val, val2, val3, val4, val5));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_1_string) {
//   char str1[100] = "";
//   char str2[100] = "";
//   char *str3 = "Test %s Test";
//   char *val = "Why am I here?!";
//   ck_assert_int_eq(sprintf(str1, str3, val), s21_sprintf(str2, str3, val));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// // One parameter string
// START_TEST(sprintf_1_string) {
//   char str1[100] = "";
//   char str2[100] = "";
//   char *str3 = "Test %s Test";
//   char *val = "Why am I here?!";
//   ck_assert_int_eq(sprintf(str1, str3, val), s21_sprintf(str2, str3, val));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// // Three string parameters
// START_TEST(sprintf_2_string) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char *str3 = "%s Test %s Test %s";
//   char *val = "I'm so tired";
//   char *val2 = "Who invented this?";
//   char *val3 = "This project gave me hemmoroids";
//   ck_assert_int_eq(sprintf(str1, str3, val, val2, val3),
//                    s21_sprintf(str2, str3, val, val2, val3));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// // Three decimal parameters
// START_TEST(sprintf_3_string) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char *str3 = "%s Test %s Test %s";
//   char *val = "Don't need this test";
//   char *val2 = "Just for the kicks";
//   char *val3 = "Lol";
//   ck_assert_int_eq(sprintf(str1, str3, val, val2, val3),
//                    s21_sprintf(str2, str3, val, val2, val3));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// // Different width
// START_TEST(sprintf_5_string) {
//   char str1[200] = {'\0'};
//   char str2[200] = {'\0'};
//   char *str3 = "%3s Test %5s Test %10s";
//   char *val = "WHAT IS THIS";
//   char *val2 = "i don't care anymore";
//   char *val3 = "PPAP";
//   ck_assert_int_eq(sprintf(str1, str3, val, val2, val3),
//                    s21_sprintf(str2, str3, val, val2, val3));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// // Different precision and width
// START_TEST(sprintf_6_string) {
//   char str1[200] = {'\0'};
//   char str2[200] = {'\0'};
//   char *str3 = "%6.5s Test %.23s Test %3.s TEST %.s";
//   char *val = "WHAT IS THIS";
//   char *val2 = "i don't care anymore, really";
//   char *val3 = "PPAP";
//   char *val4 = "I don't feel so good";
//   ck_assert_int_eq(sprintf(str1, str3, val, val2, val3, val4),
//                    s21_sprintf(str2, str3, val, val2, val3, val4));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// // Minus flag
// START_TEST(sprintf_7_string) {
//   char str1[200] = {'\0'};
//   char str2[200] = {'\0'};
//   char *str3 = "%-10.5s Test %-.8s Test %-7s TEST %-.s";
//   char *val = "WHAT IS THIS";
//   char *val2 = "i don't care anymore, really";
//   char *val3 = "PPAP";
//   char *val4 = "I don't feel so good";
//   ck_assert_int_eq(sprintf(str1, str3, val, val2, val3, val4),
//                    s21_sprintf(str2, str3, val, val2, val3, val4));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// // Zeroes
// START_TEST(sprintf_8_string) {
//   char str1[200] = {'\0'};
//   char str2[200] = {'\0'};
//   char *str3 = "%0s Test %0.s Test %0.0s TEST %0s GOD %.s";
//   char *val = "WHAT IS THIS";
//   char *val2 = "i don't care anymore, really";
//   char *val3 = "PPAP";
//   char *val4 = "I don't feel so good";
//   char *val5 = "What is lovin'?!";
//   ck_assert_int_eq(sprintf(str1, str3, val, val2, val3, val4, val5),
//                    s21_sprintf(str2, str3, val, val2, val3, val4, val5));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// // Pluses
// START_TEST(sprintf_9_string) {
//   char str1[200] = {'\0'};
//   char str2[200] = {'\0'};
//   char *str3 = "%+s Test %+3.s Test %5.7s TEST %10s";
//   char *val = "WHAT IS THIS";
//   char *val2 = "i don't care anymore, really";
//   char *val3 = "abcd";
//   char *val4 = "I don't feel so good";
//   ck_assert_int_eq(sprintf(str1, str3, val, val2, val3, val4),
//                    s21_sprintf(str2, str3, val, val2, val3, val4));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// // Zero vals
// START_TEST(sprintf_10_string) {
//   char str1[200] = {'\0'};
//   char str2[200] = {'\0'};
//   char *str3 = "%s Test %3.s Test %5.7s TEST %10s %#s %-s %+s %.s % .s";
//   char *val = s21_NULL;
//   ck_assert_int_eq(
//       sprintf(str1, str3, val, val, val, val, val, val, val, val, val),
//       s21_sprintf(str2, str3, val, val, val, val, val, val, val, val, val));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// // Spaces
// START_TEST(sprintf_11_string) {
//   char str1[200] = {'\0'};
//   char str2[200] = {'\0'};
//   char *str3 = "% s Test % 3.s Test % 5.7s TEST % 10s GOD %.s";
//   char *val = "WHAT IS THIS";
//   char *val2 = "i don't care anymore, really";
//   char *val3 = "PPAP";
//   char *val4 = "I don't feel so good";
//   char *val5 = "What is lovin'?!";
//   ck_assert_int_eq(sprintf(str1, str3, val, val2, val3, val4, val5),
//                    s21_sprintf(str2, str3, val, val2, val3, val4, val5));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// // Plus
// START_TEST(sprintf_12_string) {
//   char str1[200] = {'\0'};
//   char str2[200] = {'\0'};
//   char *str3 = "%+s Test %+3.s Test %+5.7s TEST %+10s GOD %+.s";
//   char *val = "WHAT IS THIS";
//   char *val2 = "i don't care anymore, really";
//   char *val3 = "PPAP";
//   char *val4 = "I don't feel so good";
//   char *val5 = "What is lovin'?!";
//   ck_assert_int_eq(sprintf(str1, str3, val, val2, val3, val4, val5),
//                    s21_sprintf(str2, str3, val, val2, val3, val4, val5));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// // Hash
// START_TEST(sprintf_13_string) {
//   char str1[200] = {'\0'};
//   char str2[200] = {'\0'};
//   char *str3 = "%#s Test %#3s Test %#5.7s TEST %#.7s Oof %#.s";
//   char *val = "WHAT IS THIS";
//   char *val2 = "i don't care anymore, really";
//   char *val3 = "PPAP";
//   char *val4 = "I don't feel so good";
//   char *val5 = "What is lovin'?!";
//   ck_assert_int_eq(sprintf(str1, str3, val, val2, val3, val4, val5),
//                    s21_sprintf(str2, str3, val, val2, val3, val4, val5));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// // ZERO flag
// START_TEST(sprintf_14_string) {
//   char str1[200] = {'\0'};
//   char str2[200] = {'\0'};
//   char *str3 = "%0s Test %06s Test %05.7s TEST %0.7s Oof %0.s";
//   char *val = "WHAT IS THIS";
//   char *val2 = "idx";
//   char *val3 = "PPAP";
//   char *val4 = "I don't";
//   char *val5 = "What is lovin'?!";
//   ck_assert_int_eq(sprintf(str1, str3, val, val2, val3, val4, val5),
//                    s21_sprintf(str2, str3, val, val2, val3, val4, val5));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// // Asterisk ++
// START_TEST(sprintf_15_string) {
//   char str1[200] = {'\0'};
//   char str2[200] = {'\0'};
//   char *str3 = "%*s Test %-*s Test %*.*s TEST %.*s";
//   char *val = "WHAT IS THIS";
//   char *val2 = "i don't care anymore, really";
//   char *val3 = "PPAP";
//   char *val4 = "I don't feel so good";
//   int ast = 2;
//   int ast2 = 5;
//   int ast3 = 4;
//   int ast4 = 10;
//   int ast5 = 7;
//   ck_assert_int_eq(
//       sprintf(str1, str3, ast, val, ast2, val2, ast3, ast4, val3, ast5,
//       val4), s21_sprintf(str2, str3, ast, val, ast2, val2, ast3, ast4, val3,
//       ast5,
//                   val4));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_16_string) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char *str3 = "%s %s %s %% %d";
//   char *val = "This";
//   char *val2 = "\0";
//   int val3 = 65;
//   char *val4 = "string";
//   ck_assert_int_eq(sprintf(str1, str3, val, val2, val4, val3),
//                    s21_sprintf(str2, str3, val, val2, val4, val3));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

Suite *test_sprintf_3(void) {
  Suite *s = suite_create("\033[45m-=S21_SPRINTF_3=-\033[0m");
  TCase *tc = tcase_create("sprintf_tc");

  tcase_add_test(tc, sprintf_1_string);
  tcase_add_test(tc, sprintf_2_string);
  tcase_add_test(tc, sprintf_3_string);
  tcase_add_test(tc, sprintf_4_string);
  tcase_add_test(tc, sprintf_5_string);
  tcase_add_test(tc, sprintf_6_string);
  tcase_add_test(tc, sprintf_7_string);
  tcase_add_test(tc, sprintf_8_string);
  tcase_add_test(tc, sprintf_9_string);
  tcase_add_test(tc, sprintf_10_string);
  tcase_add_test(tc, sprintf_11_string);
  tcase_add_test(tc, sprintf_12_string);
  tcase_add_test(tc, sprintf_13_string);
  tcase_add_test(tc, sprintf_14_string);
  tcase_add_test(tc, sprintf_15_string);
  tcase_add_test(tc, sprintf_16_string);
  tcase_add_test(tc, sprintf_17_string);
  tcase_add_test(tc, sprintf_18_string);
  tcase_add_test(tc, sprintf_19_string);
  tcase_add_test(tc, sprintf_20_string);
  tcase_add_test(tc, sprintf_21_string);
  tcase_add_test(tc, sprintf_22_string);
  tcase_add_test(tc, sprintf_23_string);
  tcase_add_test(tc, sprintf_24_string);
  tcase_add_test(tc, sprintf_25_string);
  tcase_add_test(tc, sprintf_26_string);
  tcase_add_test(tc, sprintf_27_string);
  tcase_add_test(tc, sprintf_28_string);
  tcase_add_test(tc, sprintf_29_string);
  tcase_add_test(tc, sprintf_30_string);
  tcase_add_test(tc, sprintf_31_string);
  tcase_add_test(tc, sprintf_32_string);
  tcase_add_test(tc, sprintf_33_string);
  tcase_add_test(tc, sprintf_34_string);
  tcase_add_test(tc, sprintf_35_string);
  tcase_add_test(tc, sprintf_36_string);
  tcase_add_test(tc, sprintf_37_string);
  tcase_add_test(tc, sprintf_38_string);
  tcase_add_test(tc, sprintf_39_string);
  tcase_add_test(tc, sprintf_40_string);
  tcase_add_test(tc, sprintf_41_string);
  tcase_add_test(tc, sprintf_42_string);
  tcase_add_test(tc, sprintf_43_string);
  tcase_add_test(tc, sprintf_44_string);
  tcase_add_test(tc, sprintf_45_string);
  tcase_add_test(tc, sprintf_46_string);
  tcase_add_test(tc, sprintf_47_string);
  tcase_add_test(tc, sprintf_48_string);
  tcase_add_test(tc, sprintf_49_string);
  tcase_add_test(tc, sprintf_50_string);
  tcase_add_test(tc, sprintf_51_string);
  tcase_add_test(tc, sprintf_52_string);
  tcase_add_test(tc, sprintf_53_string);
  tcase_add_test(tc, sprintf_54_string);
  tcase_add_test(tc, sprintf_55_string);
  tcase_add_test(tc, sprintf_56_string);
  tcase_add_test(tc, sprintf_57_string);
  tcase_add_test(tc, sprintf_58_string);
  tcase_add_test(tc, sprintf_59_string);
  tcase_add_test(tc, sprintf_60_string);
  tcase_add_test(tc, sprintf_61_string);
  tcase_add_test(tc, sprintf_62_string);
  tcase_add_test(tc, sprintf_63_string);

  suite_add_tcase(s, tc);
  return s;
}