#include "tests.h"

START_TEST(sscanf_spec_hhu_1) {
  char format[] = "%hhu";
  char str[] = "123";
  signed char d1, d2;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

// START_TEST(sscanf_spec_hhu_2) {
//   char format[] = "%hhu";
//   char str[] = "-123";
//   signed char d1, d2;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

START_TEST(sscanf_spec_hhu_3) {
  char format[] = "%hhu";
  char str[] = "+123";
  signed char d1, d2;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

// START_TEST(sscanf_spec_hhu_4) {
//   char format[] = "%3hhu";
//   char str[] = "-123";
//   signed char d1, d2;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

// START_TEST(sscanf_spec_hhu_5) {
//   char format[] = "%4hhu";
//   char str[] = "-123";
//   signed char d1, d2;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

// START_TEST(sscanf_spec_hhu_6) {
//   char format[] = "%10hhu";
//   char str[] = "-123";
//   signed char d1, d2;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

START_TEST(sscanf_spec_hhu_7) {
  char format[] = "%1hhu";
  char str[] = "-123";
  signed char d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_hhu_8) {
  char format[] = "%3hhu";
  char str[] = "+123";
  signed char d1, d2;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_hhu_9) {
  char format[] = "%4hhu";
  char str[] = "+123";
  signed char d1, d2;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_hhu_10) {
  char format[] = "%10hhu";
  char str[] = "+123";
  signed char d1, d2;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_hhu_11) {
  char format[] = "%1hhu";
  char str[] = "0123";
  signed char d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_hhu_12) {
  char format[] = "%*1hhu";
  char str[] = "+123";
  signed char d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_hhu_13) {
  char format[] = "%*hhu %hhu %hhu";
  char str[] = "123 45 78";
  signed char q1 = 0, q2 = 0;
  signed char z1 = 0, z2 = 0;
  int16_t res1 = s21_sscanf(str, format, &q1, &z1);
  int16_t res2 = sscanf(str, format, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_hhu_14) {
  char format[] = "%hhu";
  char str[] = "2147483647";
  signed char d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_hhu_15) {
  char format[] = "%hhu";
  char str[] = "+2147483648";
  signed char d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_hhu_16) {
  char format[] = "%hhu";
  char str[] = "214743483648";
  signed char d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_hhu_17) {
  char format[] = "%hhu";
  char str[] = "-2147483648";
  signed char d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

// START_TEST(sscanf_spec_hhu_18) {
//   char format[] = "%hhu";
//   char str[] = "-2147483649";
//   signed char d1 = 0, d2 = 0;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

// START_TEST(sscanf_spec_hhu_19) {
//   char format[] = "%hhu";
//   char str[] = "-214748364239";
//   signed char d1 = 0, d2 = 0;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

START_TEST(sscanf_spec_hhu_20) {
  char format[] = "%hhu";
  char str[] = "в€’9223372036854775808";
  signed char d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_hhu_21) {
  char format[] = "%hhu";
  char str[] = "в€’9223372036854775809";
  signed char d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_hhu_22) {
  char format[] = "%hhu";
  char str[] = "в€’922337203685477582309";
  signed char d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_hhu_23) {
  char format[] = "%hhu";
  char str[] = "9223372036854775807";
  signed char d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

// START_TEST(sscanf_spec_hhu_24) {
//   char format[] = "%hhu";
//   char str[] = "9223372036854775808";
//   signed char d1 = 0, d2 = 0;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

// START_TEST(sscanf_spec_hhu_25) {
//   char format[] = "%hhu";
//   char str[] = "922337203685477582309";
//   signed char d1 = 0, d2 = 0;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

START_TEST(sscanf_spec_hu_1) {
  char format[] = "%hu";
  char str[] = "123";
  short d1, d2;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

// START_TEST(sscanf_spec_hu_2) {
//   char format[] = "%hu";
//   char str[] = "-123";
//   short d1, d2;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

START_TEST(sscanf_spec_hu_3) {
  char format[] = "%hu";
  char str[] = "+123";
  short d1, d2;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

// START_TEST(sscanf_spec_hu_4) {
//   char format[] = "%3hu";
//   char str[] = "-123";
//   short d1, d2;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

// START_TEST(sscanf_spec_hu_5) {
//   char format[] = "%4hu";
//   char str[] = "-123";
//   short d1, d2;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

// START_TEST(sscanf_spec_hu_6) {
//   char format[] = "%10hu";
//   char str[] = "-123";
//   short d1, d2;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

START_TEST(sscanf_spec_hu_7) {
  char format[] = "%1hu";
  char str[] = "-123";
  short d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_hu_8) {
  char format[] = "%3hu";
  char str[] = "+123";
  short d1, d2;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_hu_9) {
  char format[] = "%4hu";
  char str[] = "+123";
  short d1, d2;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_hu_10) {
  char format[] = "%10hu";
  char str[] = "+123";
  short d1, d2;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_hu_11) {
  char format[] = "%1hu";
  char str[] = "+123";
  short d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_hu_12) {
  char format[] = "%*1hu";
  char str[] = "+123";
  short d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_hu_13) {
  char format[] = "%*hu";
  char str[] = "123";
  short d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_hu_14) {
  char format[] = "%hu";
  char str[] = "2147483647";
  short d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_hu_15) {
  char format[] = "%hu";
  char str[] = "+2147483648";
  short d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_hu_16) {
  char format[] = "%hu";
  char str[] = "214743483648";
  short d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_hu_17) {
  char format[] = "%hu";
  char str[] = "-2147483648";
  short d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

// START_TEST(sscanf_spec_hu_18) {
//   char format[] = "%hu";
//   char str[] = "-2147483649";
//   short d1 = 0, d2 = 0;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

// START_TEST(sscanf_spec_hu_19) {
//   char format[] = "%hu";
//   char str[] = "-214748364239";
//   short d1 = 0, d2 = 0;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

START_TEST(sscanf_spec_hu_20) {
  char format[] = "%hu";
  char str[] = "в€’9223372036854775808";
  short d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_hu_21) {
  char format[] = "%hu";
  char str[] = "в€’9223372036854775809";
  short d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_hu_22) {
  char format[] = "%hu";
  char str[] = "в€’922337203685477582309";
  short d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_hu_23) {
  char format[] = "%hu";
  char str[] = "9223372036854775807";
  short d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

// START_TEST(sscanf_spec_hu_24) {
//   char format[] = "%hu";
//   char str[] = "9223372036854775808";
//   short d1 = 0, d2 = 0;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

// START_TEST(sscanf_spec_hu_25) {
//   char format[] = "%hu";
//   char str[] = "922337203685477582309";
//   short d1 = 0, d2 = 0;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

START_TEST(sscanf_spec_d_1) {
  char format[] = "%d";
  char str[] = "123";
  int d1, d2;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_d_2) {
  char format[] = "%d";
  char str[] = "-123";
  int d1, d2;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_d_3) {
  char format[] = "%d";
  char str[] = "+123";
  int d1, d2;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_d_4) {
  char format[] = "%3d";
  char str[] = "-123";
  int d1, d2;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_d_5) {
  char format[] = "%4d";
  char str[] = "-123";
  int d1, d2;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_d_6) {
  char format[] = "%10d";
  char str[] = "-123";
  int d1, d2;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_d_7) {
  char format[] = "%1d";
  char str[] = "-123";
  int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_d_8) {
  char format[] = "%3d";
  char str[] = "+123";
  int d1, d2;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_d_9) {
  char format[] = "%4d";
  char str[] = "+123";
  int d1, d2;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_d_10) {
  char format[] = "%10d";
  char str[] = "+123";
  int d1, d2;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_d_11) {
  char format[] = "%1d";
  char str[] = "+123";
  int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_d_12) {
  char format[] = "%*1d";
  char str[] = "+123";
  int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_d_13) {
  char format[] = "%*d";
  char str[] = "123";
  int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_d_14) {
  char format[] = "%d";
  char str[] = "2147483647";
  int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_d_15) {
  char format[] = "%d";
  char str[] = "+2147483648";
  int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_d_16) {
  char format[] = "%d";
  char str[] = "214743483648";
  int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_d_17) {
  char format[] = "%d";
  char str[] = "-2147483648";
  int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_d_18) {
  char format[] = "%d";
  char str[] = "-2147483649";
  int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_d_19) {
  char format[] = "%d";
  char str[] = "-214748364239";
  int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_d_20) {
  char format[] = "%d";
  char str[] = "в€’9223372036854775808";
  int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_d_21) {
  char format[] = "%d";
  char str[] = "в€’9223372036854775809";
  int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_d_22) {
  char format[] = "%d";
  char str[] = "в€’922337203685477582309";
  int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_d_23) {
  char format[] = "%d";
  char str[] = "9223372036854775807";
  int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

// START_TEST(sscanf_spec_d_24) {
//   char format[] = "%d";
//   char str[] = "9223372036854775808";
//   int d1 = 0, d2 = 0;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

START_TEST(sscanf_spec_d_25) {
  char format[] = "%d";
  char str[] = "922337203685477582309";
  int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_lu_1) {
  char format[] = "%lu";
  char str[] = "123";
  long int d1, d2;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

// START_TEST(sscanf_spec_lu_2) {
//   char format[] = "%lu";
//   char str[] = "-123";
//   long int d1, d2;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

START_TEST(sscanf_spec_lu_3) {
  char format[] = "%lu";
  char str[] = "+123";
  long int d1, d2;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

// START_TEST(sscanf_spec_lu_4) {
//   char format[] = "%3lu";
//   char str[] = "-123";
//   long int d1, d2;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

// START_TEST(sscanf_spec_lu_5) {
//   char format[] = "%4lu";
//   char str[] = "-123";
//   long int d1, d2;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

// START_TEST(sscanf_spec_lu_6) {
//   char format[] = "%10lu";
//   char str[] = "-123";
//   long int d1, d2;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

START_TEST(sscanf_spec_lu_7) {
  char format[] = "%1lu";
  char str[] = "-123";
  long int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_lu_8) {
  char format[] = "%3lu";
  char str[] = "+123";
  long int d1, d2;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_lu_9) {
  char format[] = "%4lu";
  char str[] = "+123";
  long int d1, d2;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_lu_10) {
  char format[] = "%10lu";
  char str[] = "+123";
  long int d1, d2;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_lu_11) {
  char format[] = "%1lu";
  char str[] = "+123";
  long int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_lu_12) {
  char format[] = "%*1lu";
  char str[] = "+123";
  long int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_lu_13) {
  char format[] = "%*lu";
  char str[] = "123";
  long int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_lu_14) {
  char format[] = "%lu";
  char str[] = "2147483647";
  long int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_lu_15) {
  char format[] = "%lu";
  char str[] = "+2147483648";
  long int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_lu_16) {
  char format[] = "%lu";
  char str[] = "214743483648";
  long int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

// START_TEST(sscanf_spec_lu_17) {
//   char format[] = "%lu";
//   char str[] = "-2147483648";
//   long int d1 = 0, d2 = 0;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

// START_TEST(sscanf_spec_lu_18) {
//   char format[] = "%lu";
//   char str[] = "-2147483649";
//   long int d1 = 0, d2 = 0;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

// START_TEST(sscanf_spec_lu_19) {
//   char format[] = "%lu";
//   char str[] = "-214748364239";
//   long int d1 = 0, d2 = 0;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

START_TEST(sscanf_spec_lu_20) {
  char format[] = "%lu";
  char str[] = "в€’9223372036854775808";
  long int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_lu_21) {
  char format[] = "%lu";
  char str[] = "в€’9223372036854775809";
  long int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_lu_22) {
  char format[] = "%lu";
  char str[] = "в€’922337203685477582309";
  long int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_lu_23) {
  char format[] = "%lu";
  char str[] = "9223372036854775807";
  long int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

// START_TEST(sscanf_spec_lu_24) {
//   char format[] = "%lu";
//   char str[] = "9223372036854775808";
//   long int d1 = 0, d2 = 0;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

// START_TEST(sscanf_spec_lu_25) {
//   char format[] = "%lu";
//   char str[] = "922337203685477582309";
//   long int d1 = 0, d2 = 0;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

START_TEST(sscanf_spec_llu_1) {
  char format[] = "%llu";
  char str[] = "123";
  long long int d1, d2;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

// START_TEST(sscanf_spec_llu_2) {
//   char format[] = "%llu";
//   char str[] = "-123";
//   long long int d1, d2;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

START_TEST(sscanf_spec_llu_3) {
  char format[] = "%llu";
  char str[] = "+123";
  long long int d1, d2;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

// START_TEST(sscanf_spec_llu_4) {
//   char format[] = "%3llu";
//   char str[] = "-123";
//   long long int d1, d2;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

// START_TEST(sscanf_spec_llu_5) {
//   char format[] = "%4llu";
//   char str[] = "-123";
//   long long int d1, d2;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

// START_TEST(sscanf_spec_llu_6) {
//   char format[] = "%10llu";
//   char str[] = "-123";
//   long long int d1, d2;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

START_TEST(sscanf_spec_llu_7) {
  char format[] = "%1llu";
  char str[] = "-123";
  long long int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_llu_8) {
  char format[] = "%3llu";
  char str[] = "+123";
  long long int d1, d2;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_llu_9) {
  char format[] = "%4llu";
  char str[] = "+123";
  long long int d1, d2;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_llu_10) {
  char format[] = "%10llu";
  char str[] = "+123";
  long long int d1, d2;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_llu_11) {
  char format[] = "%1llu";
  char str[] = "+123";
  long long int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_llu_12) {
  char format[] = "%*1llu";
  char str[] = "+123";
  long long int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_llu_13) {
  char format[] = "%*llu";
  char str[] = "123";
  long long int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_llu_14) {
  char format[] = "%llu";
  char str[] = "2147483647";
  long long int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_llu_15) {
  char format[] = "%llu";
  char str[] = "+2147483648";
  long long int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_llu_16) {
  char format[] = "%llu";
  char str[] = "214743483648";
  long long int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

// START_TEST(sscanf_spec_llu_17) {
//   char format[] = "%llu";
//   char str[] = "-2147483648";
//   long long int d1 = 0, d2 = 0;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

// START_TEST(sscanf_spec_llu_18) {
//   char format[] = "%llu";
//   char str[] = "-2147483649";
//   long long int d1 = 0, d2 = 0;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

// START_TEST(sscanf_spec_llu_19) {
//   char format[] = "%llu";
//   char str[] = "-214748364239";
//   long long int d1 = 0, d2 = 0;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

START_TEST(sscanf_spec_llu_20) {
  char format[] = "%llu";
  char str[] = "в€’9223372036854775808";
  long long int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_llu_21) {
  char format[] = "%llu";
  char str[] = "в€’9223372036854775809";
  long long int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_llu_22) {
  char format[] = "%llu";
  char str[] = "в€’922337203685477582309";
  long long int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

START_TEST(sscanf_spec_llu_23) {
  char format[] = "%llu";
  char str[] = "9223372036854775807";
  long long int d1 = 0, d2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1);
  int16_t res2 = sscanf(str, format, &d2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
}
END_TEST

// START_TEST(sscanf_spec_llu_24) {
//   char format[] = "%llu";
//   char str[] = "9223372036854775808";
//   long long int d1 = 0, d2 = 0;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

// START_TEST(sscanf_spec_llu_25) {
//   char format[] = "%llu";
//   char str[] = "922337203685477582309";
//   long long int d1 = 0, d2 = 0;

//   int16_t res1 = s21_sscanf(str, format, &d1);
//   int16_t res2 = sscanf(str, format, &d2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
// }
// END_TEST

Suite *sscanf_u_test(void) {
  Suite *s = suite_create("\033[45mS21_SSCANF_U\033[0m");
  TCase *tc = tcase_create("sscanf_tc");

  tcase_add_test(tc, sscanf_spec_hhu_1);
  // tcase_add_test(tc, sscanf_spec_hhu_2);
  tcase_add_test(tc, sscanf_spec_hhu_3);
  // tcase_add_test(tc, sscanf_spec_hhu_4);
  // tcase_add_test(tc, sscanf_spec_hhu_5);
  // tcase_add_test(tc, sscanf_spec_hhu_6);
  tcase_add_test(tc, sscanf_spec_hhu_7);
  tcase_add_test(tc, sscanf_spec_hhu_8);
  tcase_add_test(tc, sscanf_spec_hhu_9);
  tcase_add_test(tc, sscanf_spec_hhu_10);
  tcase_add_test(tc, sscanf_spec_hhu_11);
  tcase_add_test(tc, sscanf_spec_hhu_12);
  tcase_add_test(tc, sscanf_spec_hhu_13);
  tcase_add_test(tc, sscanf_spec_hhu_14);
  tcase_add_test(tc, sscanf_spec_hhu_15);
  tcase_add_test(tc, sscanf_spec_hhu_16);
  tcase_add_test(tc, sscanf_spec_hhu_17);
  // tcase_add_test(tc, sscanf_spec_hhu_18);
  // tcase_add_test(tc, sscanf_spec_hhu_19);
  tcase_add_test(tc, sscanf_spec_hhu_20);
  tcase_add_test(tc, sscanf_spec_hhu_21);
  tcase_add_test(tc, sscanf_spec_hhu_22);
  tcase_add_test(tc, sscanf_spec_hhu_23);
  // tcase_add_test(tc, sscanf_spec_hhu_24);
  // tcase_add_test(tc, sscanf_spec_hhu_25);

  tcase_add_test(tc, sscanf_spec_hu_1);
  // tcase_add_test(tc, sscanf_spec_hu_2);
  tcase_add_test(tc, sscanf_spec_hu_3);
  // tcase_add_test(tc, sscanf_spec_hu_4);
  // tcase_add_test(tc, sscanf_spec_hu_5);
  // tcase_add_test(tc, sscanf_spec_hu_6);
  tcase_add_test(tc, sscanf_spec_hu_7);
  tcase_add_test(tc, sscanf_spec_hu_8);
  tcase_add_test(tc, sscanf_spec_hu_9);
  tcase_add_test(tc, sscanf_spec_hu_10);
  tcase_add_test(tc, sscanf_spec_hu_11);
  tcase_add_test(tc, sscanf_spec_hu_12);
  tcase_add_test(tc, sscanf_spec_hu_13);
  tcase_add_test(tc, sscanf_spec_hu_14);
  tcase_add_test(tc, sscanf_spec_hu_15);
  tcase_add_test(tc, sscanf_spec_hu_16);
  tcase_add_test(tc, sscanf_spec_hu_17);
  // tcase_add_test(tc, sscanf_spec_hu_18);
  // tcase_add_test(tc, sscanf_spec_hu_19);
  tcase_add_test(tc, sscanf_spec_hu_20);
  tcase_add_test(tc, sscanf_spec_hu_21);
  tcase_add_test(tc, sscanf_spec_hu_22);
  tcase_add_test(tc, sscanf_spec_hu_23);
  // tcase_add_test(tc, sscanf_spec_hu_24);
  // tcase_add_test(tc, sscanf_spec_hu_25);

  tcase_add_test(tc, sscanf_spec_d_1);
  tcase_add_test(tc, sscanf_spec_d_2);
  tcase_add_test(tc, sscanf_spec_d_3);
  tcase_add_test(tc, sscanf_spec_d_4);
  tcase_add_test(tc, sscanf_spec_d_5);
  tcase_add_test(tc, sscanf_spec_d_6);
  tcase_add_test(tc, sscanf_spec_d_7);
  tcase_add_test(tc, sscanf_spec_d_8);
  tcase_add_test(tc, sscanf_spec_d_9);
  tcase_add_test(tc, sscanf_spec_d_10);
  tcase_add_test(tc, sscanf_spec_d_11);
  tcase_add_test(tc, sscanf_spec_d_12);
  tcase_add_test(tc, sscanf_spec_d_13);
  tcase_add_test(tc, sscanf_spec_d_14);
  tcase_add_test(tc, sscanf_spec_d_15);
  tcase_add_test(tc, sscanf_spec_d_16);
  tcase_add_test(tc, sscanf_spec_d_17);
  tcase_add_test(tc, sscanf_spec_d_18);
  tcase_add_test(tc, sscanf_spec_d_19);
  tcase_add_test(tc, sscanf_spec_d_20);
  tcase_add_test(tc, sscanf_spec_d_21);
  tcase_add_test(tc, sscanf_spec_d_22);
  tcase_add_test(tc, sscanf_spec_d_23);
  // tcase_add_test(tc, sscanf_spec_d_24);
  tcase_add_test(tc, sscanf_spec_d_25);

  tcase_add_test(tc, sscanf_spec_lu_1);
  // tcase_add_test(tc, sscanf_spec_lu_2);
  tcase_add_test(tc, sscanf_spec_lu_3);
  // tcase_add_test(tc, sscanf_spec_lu_4);
  // tcase_add_test(tc, sscanf_spec_lu_5);
  // tcase_add_test(tc, sscanf_spec_lu_6);
  tcase_add_test(tc, sscanf_spec_lu_7);
  tcase_add_test(tc, sscanf_spec_lu_8);
  tcase_add_test(tc, sscanf_spec_lu_9);
  tcase_add_test(tc, sscanf_spec_lu_10);
  tcase_add_test(tc, sscanf_spec_lu_11);
  tcase_add_test(tc, sscanf_spec_lu_12);
  tcase_add_test(tc, sscanf_spec_lu_13);
  tcase_add_test(tc, sscanf_spec_lu_14);
  tcase_add_test(tc, sscanf_spec_lu_15);
  tcase_add_test(tc, sscanf_spec_lu_16);
  // tcase_add_test(tc, sscanf_spec_lu_17);
  // tcase_add_test(tc, sscanf_spec_lu_18);
  // tcase_add_test(tc, sscanf_spec_lu_19);
  tcase_add_test(tc, sscanf_spec_lu_20);
  tcase_add_test(tc, sscanf_spec_lu_21);
  tcase_add_test(tc, sscanf_spec_lu_22);
  tcase_add_test(tc, sscanf_spec_lu_23);
  // tcase_add_test(tc, sscanf_spec_lu_24);
  // tcase_add_test(tc, sscanf_spec_lu_25);

  tcase_add_test(tc, sscanf_spec_llu_1);
  // tcase_add_test(tc, sscanf_spec_llu_2);
  tcase_add_test(tc, sscanf_spec_llu_3);
  // tcase_add_test(tc, sscanf_spec_llu_4);
  // tcase_add_test(tc, sscanf_spec_llu_5);
  // tcase_add_test(tc, sscanf_spec_llu_6);
  tcase_add_test(tc, sscanf_spec_llu_7);
  tcase_add_test(tc, sscanf_spec_llu_8);
  tcase_add_test(tc, sscanf_spec_llu_9);
  tcase_add_test(tc, sscanf_spec_llu_10);
  tcase_add_test(tc, sscanf_spec_llu_11);
  tcase_add_test(tc, sscanf_spec_llu_12);
  tcase_add_test(tc, sscanf_spec_llu_13);
  tcase_add_test(tc, sscanf_spec_llu_14);
  tcase_add_test(tc, sscanf_spec_llu_15);
  tcase_add_test(tc, sscanf_spec_llu_16);
  // tcase_add_test(tc, sscanf_spec_llu_17);
  // tcase_add_test(tc, sscanf_spec_llu_18);
  // tcase_add_test(tc, sscanf_spec_llu_19);
  tcase_add_test(tc, sscanf_spec_llu_20);
  tcase_add_test(tc, sscanf_spec_llu_21);
  tcase_add_test(tc, sscanf_spec_llu_22);
  tcase_add_test(tc, sscanf_spec_llu_23);
  // tcase_add_test(tc, sscanf_spec_llu_24);
  // tcase_add_test(tc, sscanf_spec_llu_25);

  suite_add_tcase(s, tc);
  return s;
}