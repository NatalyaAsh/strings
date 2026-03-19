#include "tests.h"

// START_TEST(sprintf_1_f) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};f
//   char* format = "Your balance is %.2f$.";
//   int n = 45.6713;
//   ck_assert_int_eq(sprintf(str1, format, n),
//                    s21_sprintf(str2, format, n));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

START_TEST(sprintf_1_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%+d and %+d.";
  int n = 3340;
  int n2 = -1729;
  ck_assert_int_eq(sprintf(str1, format, n, n2),
                   s21_sprintf(str2, format, n, n2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

// START_TEST(sprintf_2_f) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char* format = "%-5d and %+d.";
//   int n = 3340;
//   int n2 = -1729;
//   ck_assert_int_eq(sprintf(str1, format, n, n2),
//                    s21_sprintf(str2, format, n, n2));
//   ck_assert_str_eq(str1, str2);
// //   printf("eee");
// }
// END_TEST

START_TEST(sprintf_2_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%-8d!";
  char* word = "NOT ";
  int n = 3340;
  ck_assert_int_eq(sprintf(str1, format, word, n),
                   s21_sprintf(str2, format, word, n));
  ck_assert_str_eq(str1, str2);
  //   printf("%s\t", str1);
  //   printf("%s\t", str2);
}
END_TEST

START_TEST(sprintf_3_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "#% 7d, %c";
  int n = 147;
  char ch = '.';
  ck_assert_int_eq(sprintf(str1, format, n, ch),
                   s21_sprintf(str2, format, n, ch));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_4_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%06d space for your ad; %f";
  int n = 42;
  double n2 = 21.1;
  ck_assert_int_eq(sprintf(str1, format, n, n2),
                   s21_sprintf(str2, format, n, n2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_5_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "Your balance is %.2f$.";
  double n = 45.6713;
  ck_assert_int_eq(sprintf(str1, format, n), s21_sprintf(str2, format, n));
  ck_assert_str_eq(str1, str2);
}
END_TEST

// *

// START_TEST(sprintf_6_f) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char* format = "%p";
//   int n = 5;
//   int* ptr = &n;
//   ck_assert_int_eq(sprintf(str1, format, ptr),
//                    s21_sprintf(str2, format, ptr));
//   ck_assert_str_eq(str1, str2);

// //   printf("%s\t", str1);
// //   printf("%s\t", str2);
// }
// END_TEST

START_TEST(sprintf_6_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%#x y %#X.";
  int n = 133425;
  int n2 = 345331;

  // if (strcmp(str1, str2) != 0) {
  //     printf("\nОТЛАДКА: str1 ('%s') != str2 ('%s')\n", str1, str2);
  // }

  ck_assert_int_eq(sprintf(str1, format, n, n2),
                   s21_sprintf(str2, format, n, n2));
  ck_assert_str_eq(str1, str2);

  //   printf("%s\t", str1);
  //   printf("%s\t", str2);
}
END_TEST

START_TEST(sprintf_7_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "Numbers are %#x %s %ld.";
  int n = 1413140;
  char* word = "and";
  long n2 = 345331934424;

  ck_assert_int_eq(sprintf(str1, format, n, word, n2),
                   s21_sprintf(str2, format, n, word, n2));
  ck_assert_str_eq(str1, str2);

  //   printf("%s\t", str1);
  //   printf("%s\t", str2);
}
END_TEST

START_TEST(sprintf_8_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%o %c %X";
  int n = 1000;
  char ch = '>';
  int n2 = 200;

  ck_assert_int_eq(sprintf(str1, format, n, ch, n2),
                   s21_sprintf(str2, format, n, ch, n2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_9_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "(%hd %d %ld)";
  short n = 871;
  int n2 = 342021;
  long n3 = 2748684387234;

  ck_assert_int_eq(sprintf(str1, format, n, n2, n3),
                   s21_sprintf(str2, format, n, n2, n3));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_10_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%7s";
  char* word = "omg";

  ck_assert_int_eq(sprintf(str1, format, word),
                   s21_sprintf(str2, format, word));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_11_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%7s %5s";  // < 0?
  char* word = "omg";
  char* word2 = "test";

  ck_assert_int_eq(sprintf(str1, format, word, word2),
                   s21_sprintf(str2, format, word, word2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_12_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%7s; %4d; %5s; %5d";  // < 0?
  char* word = "omg";
  int n = 189;
  char* word2 = "test";

  ck_assert_int_eq(sprintf(str1, format, word, n, word2, n),
                   s21_sprintf(str2, format, word, n, word2, n));
  ck_assert_str_eq(str1, str2);
}
END_TEST

// START_TEST(sprintf_13_f) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char* format = "%7c";
//   char* ch = "I";

//   ck_assert_int_eq(sprintf(str1, format, ch),
//                    s21_sprintf(str2, format, ch));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

START_TEST(sprintf_13_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "ROW: %6s, %5d, %4s, %3c;";
  char* word = "omg";
  int n = 189;
  char* word2 = "test";
  char ch = 'I';

  ck_assert_int_eq(sprintf(str1, format, word, n, word2, ch),
                   s21_sprintf(str2, format, word, n, word2, ch));
  ck_assert_str_eq(str1, str2);
}
END_TEST

// START_TEST(sprintf_14_f) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char* format = "%2s %3c %.4f";
//   char* word = "monster";
//   char ch = 'I';
//   double n = 1.34445;

//   ck_assert_int_eq(sprintf(str1, format, word, ch, n),
//                    s21_sprintf(str2, format, word, ch, n));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

START_TEST(sprintf_14_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%2s %2c %f";
  char* word = "monster";
  char ch = 'I';
  double n = 1.3555;

  ck_assert_int_eq(sprintf(str1, format, word, ch, n),
                   s21_sprintf(str2, format, word, ch, n));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_15_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%2c: %.2f";
  double n = -0.3555;

  ck_assert_int_eq(
      sprintf(str1, format, 'U', n),
      s21_sprintf(
          str2, format, 'U',
          n));  // sprintf(str, "%2s %2c %.3f", "vs", 'c', 1.4455); error
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_16_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%*d";  // w/o num is wrong
  int len = 4;
  int n = 1;

  ck_assert_int_eq(sprintf(str1, format, len, n),
                   s21_sprintf(str2, format, len, n));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_17_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%*s %c";  // w/o num is wrong
  int len = 10;
  char* word = "wow";
  char ch = '!';

  ck_assert_int_eq(sprintf(str1, format, len, word, ch),
                   s21_sprintf(str2, format, len, word, ch));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_18_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%*s... %*d";  // w/o num is wrong
  int len = 8;
  char* word = "Nope";
  int n = 9;

  ck_assert_int_eq(sprintf(str1, format, len, word, len, n),
                   s21_sprintf(str2, format, len, word, len, n));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_19_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%4d %*s.";  // w/o num is wrong
  int len = 11;
  char* word = "el mundo";
  int n = 91;

  ck_assert_int_eq(sprintf(str1, format, n, len, word),
                   s21_sprintf(str2, format, n, len, word));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_20_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "% d % d";  // w/o num is wrong
  // int len = 11;
  // char* word = "el mundo";
  int n = 91;
  int n2 = -1;

  ck_assert_int_eq(sprintf(str1, format, n, n2),
                   s21_sprintf(str2, format, n, n2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_21_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%d%c";
  int n = 0;
  char ch = '?';
  ck_assert_int_eq(sprintf(str1, format, n, ch),
                   s21_sprintf(str2, format, n, ch));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_22_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%+d % d%s";
  int n = 0;
  char* str = "...";
  ck_assert_int_eq(sprintf(str1, format, n, n, str),
                   s21_sprintf(str2, format, n, n, str));  // if num_of_args !=
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_23_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%f + %d = %c";
  double n = 0.0;  // int nesootv
  int n2 = 3;
  char ch = 'x';
  ck_assert_int_eq(sprintf(str1, format, n, n2, ch),
                   s21_sprintf(str2, format, n, n2, ch));  // if num_of_args !=
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_24_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%.0f, %2d, %.0f, %.0f;";
  double n = 10.0;
  int n_int = 8319;
  double n2 = 0.0;
  double n3 = 1234.00;
  // double n4 = 85367.264;
  ck_assert_int_eq(
      sprintf(str1, format, n, n_int, n2, n3),
      s21_sprintf(str2, format, n, n_int, n2, n3));  // if num_of_args !=
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_25_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%.0f %.1f %.2f %5s";
  double n = 85367.264;
  char* word = "end";
  ck_assert_int_eq(sprintf(str1, format, n, n, n, word),
                   s21_sprintf(str2, format, n, n, n, word));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_26_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%#.0f - %.0f - %f";
  double n = 85367.264;
  double n2 = 1.00;
  ck_assert_int_eq(sprintf(str1, format, n, n, n2),
                   s21_sprintf(str2, format, n, n, n2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_27_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "Numbers are following: %#.0f %#.0f %#.1f";
  double n = 1.00;
  double n2 = 2431.878;
  ck_assert_int_eq(sprintf(str1, format, n, n2, n2),
                   s21_sprintf(str2, format, n, n2, n2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_28_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "Numbers are following: %#.0f, %#.0f, %#.0f, %#.1f.";
  double n = 0.2436;
  double n2 = -983.712;
  double n3 = -0.8;
  ck_assert_int_eq(sprintf(str1, format, n, n2, n3, n2),
                   s21_sprintf(str2, format, n, n2, n3, n2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_29_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%Lf %Lf %ld";
  double long n = 0.67243L;
  double long n2 = -1736.3424L;
  long n3 = 53278643823829L;
  // double n3 = -2451736.3448724L;
  // double n3 = 245136.34487L;
  // double n3 = -0.8;
  ck_assert_int_eq(sprintf(str1, format, n, n2, n3),
                   s21_sprintf(str2, format, n, n2, n3));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_30_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%Lf, %ld";
  // double long n = 0.67243L;
  // double long n = -174236.3424234L;
  // double long n = -74236.3424234L;
  // long n3 = 53278643823829L;
  double long n = -245199396.348724L;
  long n2 = 8268651568568272L;
  // double n = 245136.34487L;
  // double n3 = -0.8;
  ck_assert_int_eq(sprintf(str1, format, n, n2),
                   s21_sprintf(str2, format, n, n2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_31_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%f %f";
  double n = 496.444421199;
  double n2 = 4164.6514321;
  ck_assert_int_eq(sprintf(str1, format, n, n2),
                   s21_sprintf(str2, format, n, n2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_32_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "E-nums: %e, %e, %e";
  double n = 496.444421199;
  // double n2 = 0.05; //minus
  double n2 = 0.05;  // minus
  double n3 = 0.1;
  ck_assert_int_eq(sprintf(str1, format, n, n2, n3),
                   s21_sprintf(str2, format, n, n2, n3));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_33_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%p";
  int n = -4536;
  int* ptr = &n;
  ck_assert_int_eq(sprintf(str1, format, ptr), s21_sprintf(str2, format, ptr));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_34_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "Pointer is: %p%c";
  double n = 899.5;
  double* ptr = &n;
  char ch = '.';
  ck_assert_int_eq(sprintf(str1, format, ptr, ch),
                   s21_sprintf(str2, format, ptr, ch));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_35_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%u...%lu...%p";
  int n = 58;
  long n2 = 9447302923479;
  long* ptr = &n2;
  ck_assert_int_eq(sprintf(str1, format, n, n2, ptr),
                   s21_sprintf(str2, format, n, n2, ptr));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_36_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%*o %s %*X";
  int len = 9;  // 11?
  int n = 756;
  char* str = "and";
  ck_assert_int_eq(sprintf(str1, format, len, n, str, len, n),
                   s21_sprintf(str2, format, len, n, str, len, n));
  ck_assert_str_eq(str1, str2);
}
END_TEST

// START_TEST(sprintf_37_f) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char* format = "%8x %10X";
//   int n = 99;
//   int n2 = 718320;
//   ck_assert_int_eq(sprintf(str1, format, n, n2),
//                    s21_sprintf(str2, format, n, n2));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

START_TEST(sprintf_37_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%8x %*X";
  int n = 99;
  int n2 = 24870;
  ck_assert_int_eq(sprintf(str1, format, n, 10, n2),
                   s21_sprintf(str2, format, n, 10, n2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

// START_TEST(sprintf_38_f) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char* format = "%9f";
//   int n = 0.5; // double!!!?check
//   ck_assert_int_eq(sprintf(str1, format, n),
//                    s21_sprintf(str2, format, n));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

START_TEST(sprintf_38_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%10f+%9f+%*f>%d";
  double n = -0.7;
  double n2 = 6.2;
  int len = 11;
  double n3 = 812.171;
  ck_assert_int_eq(sprintf(str1, format, n, n2, len, n3, len),
                   s21_sprintf(str2, format, n, n2, len, n3, len));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_39_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%20f %12d %e %e";
  double n = -1331.71233;
  double n2 = 1.4;
  int n3 = 478260;
  double n4 = 0.8324;
  ck_assert_int_eq(sprintf(str1, format, n, n2, n3, n4),
                   s21_sprintf(str2, format, n, n2, n3, n4));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_40_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%e%hd%e";
  double n = -43.879;
  short n2 = 1;
  double n3 = 0.9;
  // 0f
  ck_assert_int_eq(sprintf(str1, format, n, n2, n3),
                   s21_sprintf(str2, format, n, n2, n3));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_41_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%g y %g";
  double n = 0.8;
  double n2 = 5.12;
  ck_assert_int_eq(sprintf(str1, format, n, n2),
                   s21_sprintf(str2, format, n, n2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_42_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "Some numbers: %15e %13e %*e.";
  double n = 5.12;
  double n2 = -9.45;
  int len = 12;
  double n3 = 898.321;
  ck_assert_int_eq(sprintf(str1, format, n, n2, len, n3),
                   s21_sprintf(str2, format, n, n2, len, n3));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_43_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "Some info: %e, %e, %5e, %14e, %.0f, %.1f.";
  double n = -0.9;
  double n2 = 0.8;
  double n3 = -7813.8713;
  ck_assert_int_eq(sprintf(str1, format, n, n2, n, n3, n, n2),
                   s21_sprintf(str2, format, n, n2, n, n3, n, n2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

// START_TEST(sprintf_44_f) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char* format = "Some info: %10G %g";
//   double n = -0.9;
//   ck_assert_int_eq(sprintf(str1, format, n, n),
//                    s21_sprintf(str2, format, n, n));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

START_TEST(sprintf_44_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%G %E";
  double n = -0.9999;
  ck_assert_int_eq(sprintf(str1, format, n, n),
                   s21_sprintf(str2, format, n, n));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_45_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "Some info: %10G %8g %7o %05d";
  double n = -0.9;
  int n2 = 50;
  ck_assert_int_eq(sprintf(str1, format, n, n, n2, n2),
                   s21_sprintf(str2, format, n, n, n2, n2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_46_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%+4d %3c %+7d %+06d";
  int n = 98;
  char ch = 'y';
  int n2 = -5098;
  ck_assert_int_eq(sprintf(str1, format, n, ch, n2, n),
                   s21_sprintf(str2, format, n, ch, n2, n));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_47_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%+08d %+*d %5d?";  // %5d?
  int n = -1098;
  int n2 = -91892;
  ck_assert_int_eq(sprintf(str1, format, n, 9, n2, n),
                   s21_sprintf(str2, format, n, 9, n2, n));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_48_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%8d";
  int n = -78310;
  ck_assert_int_eq(sprintf(str1, format, n), s21_sprintf(str2, format, n));
  ck_assert_str_eq(str1, str2);
}
END_TEST

// START_TEST(sprintf_49_f) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char* format = "%+4f";
//   int n = 10.84;
//   ck_assert_int_eq(sprintf(str1, format, n),
//                    s21_sprintf(str2, format, n));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

START_TEST(sprintf_49_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%+9f (%+9f) %%";
  double n = 10.84;
  ck_assert_int_eq(sprintf(str1, format, n, -n),
                   s21_sprintf(str2, format, n, -n));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_50_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "Some strange text: %#o*%-7d*%+10f?!";
  int n = 403;
  double n2 = 9172.5716;
  ck_assert_int_eq(sprintf(str1, format, n, -n, n2),
                   s21_sprintf(str2, format, n, -n, n2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_51_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%e\n%#e\n% .2f\n%#E";  // ignored "+ f"
  double n = 0.6878;
  ck_assert_int_eq(sprintf(str1, format, n, n, -n, n),
                   s21_sprintf(str2, format, n, n, -n, n));
  ck_assert_str_eq(str1, str2);
}
END_TEST

// START_TEST(sprintf_52_f) { /// TO FIX!!!
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char* format = "% .2f";    // ignored "+ f"
//   double n = 10.0;
//   ck_assert_int_eq(sprintf(str1, format, n),
//                    s21_sprintf(str2, format, n));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

START_TEST(sprintf_52_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%4o %6x Hello?! %06o %07X@";
  int n = 25;
  int n2 = 764;
  ck_assert_int_eq(sprintf(str1, format, n, n, n2, n2),
                   s21_sprintf(str2, format, n, n, n2, n2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_53_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%+*o. %20s. %+*X.";
  int n = 1048;
  char* str = "Mac is dead";
  ck_assert_int_eq(sprintf(str1, format, 11, n, str, 13, n),
                   s21_sprintf(str2, format, 11, n, str, 13, n));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_54_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%25p & %5p & %*p";
  int n = 1048;
  int* ptr = &n;
  ck_assert_int_eq(sprintf(str1, format, ptr, ptr, 17, ptr),
                   s21_sprintf(str2, format, ptr, ptr, 17, ptr));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_55_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%-17p\n%-15o\n%-13X\n";
  int n = 169;
  int* ptr = &n;
  ck_assert_int_eq(sprintf(str1, format, ptr, n, n + 1),
                   s21_sprintf(str2, format, ptr, n, n + 1));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_56_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%+-5d %+05d %+07d";
  ck_assert_int_eq(sprintf(str1, format, 13, 8, -599),
                   s21_sprintf(str2, format, 13, 8, -599));
  ck_assert_str_eq(str1, str2);
}
END_TEST

// %+-9f 183.841

// -10.5

// Segmentation fault: 11
// START_TEST(sprintf_56_f) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char* format = "%-17s %05c %-13c %07s";
//   char* word = "Macintosh";
//   char* word2 = "MAC";
//   ck_assert_int_eq(sprintf(str1, format, word, word2, 'O', 'V'),
//                    s21_sprintf(str2, format, word, word2, 'O', 'V'));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// s21_sprintf(str, "%+.5d!", 12);

START_TEST(sprintf_57_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%.10d %10.5d %14.11d";
  ck_assert_int_eq(sprintf(str1, format, 6, 12, 476412),
                   s21_sprintf(str2, format, 6, 12, 476412));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_58_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "1) %.3s 2) %*s 3) %*s 4) %.10s?";
  char* word = "space";
  ck_assert_int_eq(
      sprintf(str1, format, "Russian", 10, word, 3, word, word),
      s21_sprintf(str2, format, "Russian", 10, word, 3, word, word));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_59_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%14.2s %12.10s %1.1s";
  char* word = "universities";
  ck_assert_int_eq(sprintf(str1, format, word, word, "test"),
                   s21_sprintf(str2, format, word, word, "test"));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_60_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%-6.4s %-17.11s %-8.5d %-10.10d";  // w/o spec stuck!
  char* word = "Until";
  ck_assert_int_eq(
      sprintf(str1, format, word, "interstellar", 7159, 82637),
      s21_sprintf(str2, format, word, "interstellar", 7159, 82637));
  ck_assert_str_eq(str1, str2);
}
END_TEST
// zero test

START_TEST(sprintf_61_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%-17s %05c %07s %-13c";
  char* word = "Macintosh";
  char* word2 = "MAC";
  ck_assert_int_eq(sprintf(str1, format, word, 'O', word2, 'V'),
                   s21_sprintf(str2, format, word, 'O', word2, 'V'));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_62_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%20.5f %-7c %19.6f %9.2fEND";
  double num = 2697.314;
  ck_assert_int_eq(sprintf(str1, format, num, 'Z', num - 1000.5, 1.3),
                   s21_sprintf(str2, format, num, 'Z', num - 1000.5, 1.3));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_63_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "BEGIN%7.4hd %20.10ld %*.4f";
  short num = 4;
  long num2 = 416648082448L;
  int len = 15;
  double num3 = 11.8;
  ck_assert_int_eq(sprintf(str1, format, num, num2, len, num3),
                   s21_sprintf(str2, format, num, num2, len, num3));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_64_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%20.10f %10.11f %-10.10f %-8.6f %-10.11f;";
  double num = 103.533;
  double num2 = 85.49;
  ck_assert_int_eq(sprintf(str1, format, num, num, num, num2, num2),
                   s21_sprintf(str2, format, num, num, num, num2, num2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_65_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%17.15Lf %19.11Lf %8.3Lf";  // %-8.3Lf
  long double num = 103.533L;
  // double num2 = 34142.43L; stuck;
  long double num2 = 25853414.45433L;
  ck_assert_int_eq(sprintf(str1, format, num, num2, num),
                   s21_sprintf(str2, format, num, num2, num));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_66_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%13.2f %-13.2f %-8.5Lf";  // %-12.3f"; // %-8.3Lf
  double num = 10553.593;
  double num2 = 105.5666;
  long double num3 = 631784.37202L;
  ck_assert_int_eq(sprintf(str1, format, num, num2, num3),
                   s21_sprintf(str2, format, num, num2, num3));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_67_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%.5d %.10hd %.3s %.12d %.13ld";
  char* word = "dot";
  int num = -103;
  short num2 = -7;
  long num3 = -704628768426L;
  ck_assert_int_eq(sprintf(str1, format, num, num2, word, num * 100, num3),
                   s21_sprintf(str2, format, num, num2, word, num * 100, num3));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_68_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format =
      "Usual ones: %11.6d %9.7d %+15.6d. Long one: %.8ld.";  // +2nd num is
                                                             // smaller. Ld
  int num = -103;
  int num2 = -9280;
  long num3 = 463287L;
  ck_assert_int_eq(sprintf(str1, format, num, num2, num, num3),
                   s21_sprintf(str2, format, num, num2, num, num3));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_69_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format =
      "%+.7d, %+13.6d, % +8.7d; % 11.6d; % 11.6d; % 12.7d, % 9.6d.";  // %-10.6d
                                                                      // negat
                                                                      // minus
  int num = 81003;
  int num2 = 3;
  int num3 = -89;
  ck_assert_int_eq(
      sprintf(str1, format, num, num, num, num2, num3, num3, num2),
      s21_sprintf(str2, format, num, num, num, num2, num3, num3, num2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_70_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "Let's begin. %.9f, %.10f, %+.6f, %+.7f.";
  double num = -109.354;
  double num2 = -29.1011;
  double num_pos = 87.39;

  ck_assert_int_eq(sprintf(str1, format, num, num2, num, num_pos),
                   s21_sprintf(str2, format, num, num2, num, num_pos));
  ck_assert_str_eq(str1, str2);
}
END_TEST

// START_TEST(sprintf_69_f) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char* format = "%+.7d, %+13.6d, % +8.7d; % +11.6d; % +11.6d; % 12.7d,
//   % 9.6d.";  // %-10.6d negat minus int num = 81003; int num2 = 3; int num3 =
//   -89; ck_assert_int_eq(sprintf(str1, format, num, num, num, num2, num3,
//   num3, num2),
//                    s21_sprintf(str2, format, num, num, num, num2, num3, num3,
//                    num2));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_69_f) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char* format = "%+.7d, %+13.6d, % +8.7d; % +11.6d; % +11.6d; % 12.7d,
//   % 9.6d.";  // %-10.6d negat minus int num = 81003; int num2 = 3; int num3 =
//   -89; ck_assert_int_eq(sprintf(str1, format, num, num, num, num2, num3,
//   num3, num2),
//                    s21_sprintf(str2, format, num, num, num, num2, num3, num3,
//                    num2));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_70_f) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char* format = "Let's begin. %.9f, %.10f, %+.6f, %+.7f.";
//   double num = -109.354;
//   double num2 = -29.1011;
//   double num_pos = 87.39;

//   ck_assert_int_eq(sprintf(str1, format, num, num2, num, num_pos),
//                    s21_sprintf(str2, format, num, num2, num, num_pos));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

START_TEST(sprintf_71_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format =
      "Let's begin. % .11f % .12f % .8f % .13f % 10f";  // % 13f error
  double num = -109.354;
  double num_pos = 73.001;
  double num_pos2 = 656.4002;
  // pos
  // .88

  ck_assert_int_eq(
      sprintf(str1, format, num, num, num_pos, num_pos2, num_pos),
      s21_sprintf(str2, format, num, num, num_pos, num_pos2, num_pos));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_72_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "% 10f & %10.12f & %9.7f & %11.9f$";
  double num = 784.023;
  double num2 = 86.38;
  double num_neg = -389.042;
  ck_assert_int_eq(sprintf(str1, format, num, num2, num2, num_neg),
                   s21_sprintf(str2, format, num, num2, num2, num_neg));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_73_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%8f %.8f %.9f %9f > %8.4f";  //  %8.f check!!!
  double num = 1.3;
  double num2 = -9.9;
  double num3 = 0.001;
  ck_assert_int_eq(sprintf(str1, format, num, num, num2, num2, num3),
                   s21_sprintf(str2, format, num, num, num2, num2, num3));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_74_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%*.8f %*.6f %*.7f %11.9f";
  double num = 4.8;
  double num2 = -4.7;
  double num3 = 0.99;
  ck_assert_int_eq(sprintf(str1, format, 8, num, 10, num2, 7, num3, -num3),
                   s21_sprintf(str2, format, 8, num, 10, num2, 7, num3, -num3));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_75_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%+17.7f";  // 0.3 error
  double num = 41430.1319;   // -0.4
  ck_assert_int_eq(sprintf(str1, format, num), s21_sprintf(str2, format, num));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_76_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%+f\n%+f\n%+8.5f\n";  // when adding %-12.6f crash // %+10.7f
  double num = 0.06;
  double num2 = -0.5;
  ck_assert_int_eq(sprintf(str1, format, num, num2, num, num2),
                   s21_sprintf(str2, format, num, num2, num, num2));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_77_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "%-12.6f %19.4f %+10.7f";
  double num = 10.5001;
  ck_assert_int_eq(sprintf(str1, format, num, num, num),
                   s21_sprintf(str2, format, num, num, num));
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(sprintf_78_f) {
  char str1[100] = {'\0'};
  char str2[100] = {'\0'};
  char* format = "% 11.6f %-11.6f";
  double num = 99.4301;
  ck_assert_int_eq(sprintf(str1, format, num, num),
                   s21_sprintf(str2, format, num, num));
  ck_assert_str_eq(str1, str2);
}
END_TEST

// sprintf(str, "%-13.2f", 10.6);
// s21_sprintf(str, "%+f", 0.6);
//  s21_sprintf(str, "% f", 0.6);
//  s21_sprintf(str, "%-12.6f", 10.6);

// -minus

// s21_sprintf(str, "% .12f", 143.46); error
// 0.f
// +.5d
// *.
// star
// 0.11 0.0
// 20.10f
// -20.4f

// s21_sprintf(str, "% *.5d", 10, 10);
// s21_sprintf(str, "%+*.5d", 10, 10);

// negative %d, %f
// "%.5d", -12

// %-19p to fix.  "%-15o! DONE!

// +- at the same time

// s21_sprintf(str, "% .2f", -10.0); incorrect

// .*
// -10l

// 3233.839

// sprintf(str, "%5d?", -1098)

// если не хватает пар-ров сег фолт у меня. Если отриц длина?

// START_TEST(sprintf_48_f) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char* format = "%+*d";
//   int n = -91892;
//   ck_assert_int_eq(sprintf(str1, format, 9, n),
//                    s21_sprintf(str2, format, 9, n));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_47_f) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char* format = "%+4f";
//   double n = 97.4;
//   ck_assert_int_eq(sprintf(str1, format, n),
//                    s21_sprintf(str2, format, n));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// - %g
// short len

// double n3 = -0.9;

// hu hd

// START_TEST(sprintf_19_f) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char* format = "%4d %*s."; // w/o num is wrong
//   int len = 5;
//   char* word = "el mundo";
//   int n = 91;

//   ck_assert_int_eq(sprintf(str1, format, len, word, n),
//                    s21_sprintf(str2, format, len, word, n));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// G
// E !!

// !!inf d - f error
// START_TEST(sprintf_4_f) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char* format = "%06d space for your ad; %f";
//   int n = 42;
//   int n2 = 21.1;
//   ck_assert_int_eq(sprintf(str1, format, n, n2),
//                    s21_sprintf(str2, format, n, n2));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_3_f) {
//   char str1[100] = {'\0'};
//   char str2[100] = {'\0'};
//   char* format = "% 8d";
//   int n = 3340;
//   ck_assert_int_eq(sprintf(str1, format, n),
//                    s21_sprintf(str2, format, n));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_1_f) {
//   char str1[200] = {'\0'};
//   char str2[200] = {'\0'};
//   char *str3 = "%f TEST %.f TEST %4f TEST %4.f TEST %5.10f!";
//   double num = 76.756589367;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_2_f) {
//   char str1[200] = {'\0'};
//   char str2[200] = {'\0'};
//   char *str3 = "%f TEST %.f TEST %3f TEST %4.f TEST %5.10f!";
//   double num = -76.756589367;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_3_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "%Lf\n%.Lf!";
//   long double num_long = -76.756589;
//   ck_assert_int_eq(sprintf(str1, str3, num_long, num_long),
//                    s21_sprintf(str2, str3, num_long, num_long));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_4_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "%20.10f\n%20.15f\n%-20.5f!";
//   double num = -76.756589;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_5_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "%Lf\n%.Lf\n%+-#Lf\n%+#.Lf\n%-#.Lf!";
//   long double num = 76.756589;
//   sprintf(str1, str3, num, num, num, num, num),
//       s21_sprintf(str2, str3, num, num, num, num, num);
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_6_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %5f\ntest: %6.1f\ntest: %8.2f!";
//   double num = 76.756589;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_7_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %10.5f\ntest: %12.4f!";
//   double num = 76.756589;
//   ck_assert_int_eq(sprintf(str1, str3, num, num),
//                    s21_sprintf(str2, str3, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_8_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %15.1f\ntest: %16.2f\ntest: %18.3f!";
//   double num = -7648938790.756589;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_9_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %10.4f\ntest: %25.5f!";
//   double num = -7648938790.756589;
//   ck_assert_int_eq(sprintf(str1, str3, num, num),
//                    s21_sprintf(str2, str3, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_10_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %+15.f\ntest: %+#16.f\ntest: %+#18.0f!";
//   double num = 7648938790.756589;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_11_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %+ 18.0f\ntest: %+10.f\ntest: %+25.f!";
//   double num = 7648938790.756589;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_12_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %-26.1f\ntest: %-18.0f\ntest: %#-10.f!";
//   double num = 7648938790.756589;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_13_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %-#15.f\ntest: %-+25.f!";
//   double num = 7648938790.756589;
//   ck_assert_int_eq(sprintf(str1, str3, num, num),
//                    s21_sprintf(str2, str3, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_14_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %-15.4f!\ntest: %-26.1f!\ntest: %-18.0f!";
//   double num = -365289.3462865487;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_15_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %#-10.9f!\ntest: %-+25.15f!";
//   double num = -365289.3462865487;
//   ck_assert_int_eq(sprintf(str1, str3, num, num),
//                    s21_sprintf(str2, str3, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_16_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %15.13f!\ntest: %26.15f!";
//   double num = -365289.34628654873789362746834;
//   ck_assert_int_eq(sprintf(str1, str3, num, num),
//                    s21_sprintf(str2, str3, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_17_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %18.7f!\ntest: %10.15f!\ntest: %25.15f!";
//   double num = -365289.34628654873789362746834;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_18_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %15.13f!\ntest: %26.15f!";
//   double num = 365289.34628654873789362746834;
//   ck_assert_int_eq(sprintf(str1, str3, num, num),
//                    s21_sprintf(str2, str3, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_19_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %18.7f!\ntest: %10.15f!";
//   double num = 365289.34628654873789362746834;
//   ck_assert_int_eq(sprintf(str1, str3, num, num),
//                    s21_sprintf(str2, str3, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_20_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %- 23.14f!\ntest: %+ 25.15f!";
//   double num = 365289.34628654873789362746834;
//   ck_assert_int_eq(sprintf(str1, str3, num, num),
//                    s21_sprintf(str2, str3, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_21_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: % 15f!\ntest: % -26f!\ntest: %- 18f!";
//   double num = -365789.34;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_22_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %+- 14f!\ntest: %+ 10f!\ntest: % +25f!";
//   double num = -365789.34;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_23_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: % 14f!\ntest: % -27f!\ntest: %- 19f!";
//   double num = 365789.34;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_24_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %+- 16f!\ntest: %+ 44f!\ntest: % +35f!";
//   double num = 365789.34;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_25_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %26Lf!\ntest: %18Lf!\ntest: %60Lf!";
//   long double num = -3752765839673496.34;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_26_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %15Lf!test: %100Lf!";
//   long double num = -3752765839673496.34;
//   ck_assert_int_eq(sprintf(str1, str3, num, num),
//                    s21_sprintf(str2, str3, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_27_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %- 26Lf!\ntest: %+- 18Lf!\ntest: %60Lf!";
//   long double num = 3752765839673496.34;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_28_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: % +15Lf!test: %100Lf!";
//   long double num = 3752765839673496.34;
//   ck_assert_int_eq(sprintf(str1, str3, num, num),
//                    s21_sprintf(str2, str3, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_30_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %020f!\ntest: %-020f!\ntest: %+025f!";
//   double num = 837564.4753366;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_31_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %-+ 025.5f!\ntest: %- 020.4f\ntest: %+ 016.6f!";
//   double num = 837564.4753366;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_32_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %015f!\ntest: %-026f!\ntest: %+018f!";
//   double num = -947.6785643;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_33_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %+- 010.2f!\ntest: %- 025.7f\ntest: %+- 18.4f!";
//   double num = -947.6785643;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_34_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: % 15.1Lf!\ntest: % -26.15Lf!\ntest: %- 30.15Lf!";
//   long double num = 278.723786;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_35_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %+ 50.15Lf!\ntest: % +40.15Lf!";
//   long double num = 278.723786;
//   ck_assert_int_eq(sprintf(str1, str3, num, num),
//                    s21_sprintf(str2, str3, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_36_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: % 15.1Lf!\ntest: % -26.13Lf!\ntest: %- 30.8Lf!";
//   long double num = -2358.367776967;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_37_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %+50.13Lf!\ntest: %+40.13Lf!";
//   long double num = -2358.367776967;
//   ck_assert_int_eq(sprintf(str1, str3, num, num),
//                    s21_sprintf(str2, str3, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_38_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %.1Lf!\ntest: %.2Lf!\ntest: %.3Lf!";
//   long double num = -9999.99999;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_39_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %.10Lf!\ntest: %.6Lf!\ntest: %.Lf!";
//   long double num = -9999.99999;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_40_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %.1Lf!\ntest: %.2Lf!\ntest: %.3Lf!";
//   long double num = 000000000000000.00000000000;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_41_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %.6Lf!\ntest: %.Lf\ntest: %+ 0Lf!!";
//   long double num = 000000000000000.00000000000;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_42_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %.1Lf!\ntest: %.2Lf!\ntest: %.3Lf!";
//   long double num = -635293201236310753.6495633;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_43_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %+ 0Lf!\ntest: %.6Lf!\ntest: %.15Lf!";
//   long double num = -635293201236310753.6495633;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_44_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %.1Lf!\ntest: %.2Lf!\ntest: %.3Lf!";
//   long double num = -236310753.6495633;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_45_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %+0Lf!\ntest: %.6Lf!\ntest: %.13Lf!";
//   long double num = -236310753.6495633;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_46_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %.1Lf!\ntest: %.2Lf!\ntest: %.3Lf!";
//   long double num = -932578123568368998.;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_47_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %+ 0Lf!\ntest: %.6Lf!\ntest: %.15Lf!";
//   long double num = -932578123568368998.;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_48_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %.1Lf!\ntest: %.2Lf!\ntest: %.3Lf!";
//   long double num = 823631075973858585.6495633;
//   sprintf(str1, str3, num, num, num);
//   s21_sprintf(str2, str3, num, num, num);
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_49_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %+ 0Lf!\ntest: %.6Lf!\ntest: %.15Lf!";
//   long double num = 823631075973858585.6495633;
//   sprintf(str1, str3, num, num, num);
//   s21_sprintf(str2, str3, num, num, num);
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_50_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %25.5Lf!\ntest: %Lf!\ntest: %-50Lf!";
//   long double num = -932578123568368998.;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_51_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %+ 0Lf!\ntest: %060Lf!\ntest: %.15Lf!";
//   long double num = -932578123568368998.;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_52_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "test: %-+.1Lf!\ntest: %- .2Lf!\ntest: %-0.3Lf!";
//   long double num = -0.999999;
//   ck_assert_int_eq(sprintf(str1, str3, num, num, num),
//                    s21_sprintf(str2, str3, num, num, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

// START_TEST(sprintf_54_f) {
//   char str1[400] = {'\0'};
//   char str2[400] = {'\0'};
//   char *str3 = "fshgkaljck% 10.12f hgsakul";
//   double num = 0.235300;
//   ck_assert_int_eq(sprintf(str1, str3, num), s21_sprintf(str2, str3, num));
//   ck_assert_str_eq(str1, str2);
// }
// END_TEST

Suite* test_sprintf_2(void) {
  Suite* s = suite_create("\033[45m-=S21_SPRINTF_2=-\033[0m");
  TCase* tc = tcase_create("sprintf_tc");

  tcase_add_test(tc, sprintf_1_f);
  tcase_add_test(tc, sprintf_2_f);
  tcase_add_test(tc, sprintf_3_f);
  tcase_add_test(tc, sprintf_4_f);
  tcase_add_test(tc, sprintf_5_f);
  tcase_add_test(tc, sprintf_6_f);
  tcase_add_test(tc, sprintf_7_f);
  tcase_add_test(tc, sprintf_8_f);
  tcase_add_test(tc, sprintf_9_f);
  tcase_add_test(tc, sprintf_10_f);
  tcase_add_test(tc, sprintf_11_f);
  tcase_add_test(tc, sprintf_12_f);
  tcase_add_test(tc, sprintf_13_f);
  tcase_add_test(tc, sprintf_14_f);
  tcase_add_test(tc, sprintf_15_f);
  tcase_add_test(tc, sprintf_16_f);
  tcase_add_test(tc, sprintf_17_f);
  tcase_add_test(tc, sprintf_18_f);
  tcase_add_test(tc, sprintf_19_f);
  tcase_add_test(tc, sprintf_20_f);
  tcase_add_test(tc, sprintf_21_f);
  tcase_add_test(tc, sprintf_22_f);
  tcase_add_test(tc, sprintf_23_f);
  tcase_add_test(tc, sprintf_24_f);
  tcase_add_test(tc, sprintf_25_f);
  tcase_add_test(tc, sprintf_26_f);
  tcase_add_test(tc, sprintf_27_f);
  tcase_add_test(tc, sprintf_28_f);
  tcase_add_test(tc, sprintf_29_f);
  tcase_add_test(tc, sprintf_30_f);
  tcase_add_test(tc, sprintf_31_f);
  tcase_add_test(tc, sprintf_32_f);
  tcase_add_test(tc, sprintf_33_f);
  tcase_add_test(tc, sprintf_34_f);
  tcase_add_test(tc, sprintf_35_f);
  tcase_add_test(tc, sprintf_36_f);
  tcase_add_test(tc, sprintf_37_f);
  tcase_add_test(tc, sprintf_38_f);
  tcase_add_test(tc, sprintf_39_f);
  tcase_add_test(tc, sprintf_40_f);
  tcase_add_test(tc, sprintf_41_f);
  tcase_add_test(tc, sprintf_42_f);
  tcase_add_test(tc, sprintf_43_f);
  tcase_add_test(tc, sprintf_44_f);
  tcase_add_test(tc, sprintf_45_f);
  tcase_add_test(tc, sprintf_46_f);
  tcase_add_test(tc, sprintf_47_f);
  tcase_add_test(tc, sprintf_48_f);
  tcase_add_test(tc, sprintf_49_f);
  tcase_add_test(tc, sprintf_50_f);
  tcase_add_test(tc, sprintf_51_f);
  tcase_add_test(tc, sprintf_52_f);
  tcase_add_test(tc, sprintf_53_f);
  tcase_add_test(tc, sprintf_54_f);
  tcase_add_test(tc, sprintf_55_f);
  tcase_add_test(tc, sprintf_56_f);
  tcase_add_test(tc, sprintf_57_f);
  tcase_add_test(tc, sprintf_58_f);
  tcase_add_test(tc, sprintf_59_f);
  tcase_add_test(tc, sprintf_60_f);
  tcase_add_test(tc, sprintf_61_f);
  tcase_add_test(tc, sprintf_62_f);
  tcase_add_test(tc, sprintf_63_f);
  tcase_add_test(tc, sprintf_64_f);
  tcase_add_test(tc, sprintf_65_f);
  tcase_add_test(tc, sprintf_66_f);
  tcase_add_test(tc, sprintf_67_f);
  tcase_add_test(tc, sprintf_68_f);
  tcase_add_test(tc, sprintf_69_f);
  tcase_add_test(tc, sprintf_70_f);
  tcase_add_test(tc, sprintf_71_f);
  tcase_add_test(tc, sprintf_72_f);
  tcase_add_test(tc, sprintf_73_f);
  tcase_add_test(tc, sprintf_74_f);
  tcase_add_test(tc, sprintf_75_f);
  tcase_add_test(tc, sprintf_76_f);
  tcase_add_test(tc, sprintf_77_f);
  tcase_add_test(tc, sprintf_78_f);

  suite_add_tcase(s, tc);
  return s;
}