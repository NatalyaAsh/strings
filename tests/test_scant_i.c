#include "tests.h"

START_TEST(sscanf_spec_hhi_dec_1) {
  char format[] = "%hhi%hhi%hhi";
  char str[] = "123 +198 -87";
  signed char d1, d2;
  signed char q1, q2;
  signed char z1, z2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_hhi_dec_2) {
  char format[] = "%hhi %hhi %hhi";
  char str[] = "123 +198 -87";
  signed char d1, d2;
  signed char q1, q2;
  signed char z1, z2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_hhi_dec_3) {
  char format[] = "%1hhi %1hhi %1hhi";
  char str[] = "13 +137 -8";
  signed char d1, d2;
  signed char q1, q2;
  signed char z1 = 0, z2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_hhi_dec_4) {
  char format[] = "%2hhi %2hhi %2hhi";
  char str[] = "13 +137 -8";
  signed char d1, d2;
  signed char q1, q2;
  signed char z1, z2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_hhi_dec_5) {
  char format[] = "%3hhi %3hhi %3hhi";
  char str[] = "13 +137 -8";
  signed char d1, d2;
  signed char q1, q2;
  signed char z1, z2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_hhi_dec_6) {
  char format[] = "%30hhi %24hhi %21hhi";
  char str[] = "13 +137 -8";
  signed char d1, d2;
  signed char q1, q2;
  signed char z1, z2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_hhi_dec_7) {
  char format[] = "%hhi %hhi %hhi %hhi";
  char str[] = "2147483647 +2147483648 -2147483648 -2147483649";
  signed char d1, d2;
  signed char q1, q2;
  signed char z1, z2;
  signed char w1, w2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1, &w1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2, &w2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
  ck_assert_int_eq(w1, w2);
}
END_TEST

START_TEST(sscanf_spec_hhi_dec_8) {
  char format[] = "%hhi %hhi %hhi %hhi";
  char str[] =
      "9223372036854775807 +9223372036854775806 -9223372036854775807 "
      "-9223372036854775806";
  signed char d1, d2;
  signed char q1, q2;
  signed char z1, z2;
  signed char w1, w2;
  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1, &w1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2, &w2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
  ck_assert_int_eq(w1, w2);
}
END_TEST

// START_TEST(sscanf_spec_hhi_oct_1) {
//   char format[] = "%hhi%hhi%hhi";
//   char str[] = "0123 +0177 -076";
//   signed char d1, d2;
//   signed char q1, q2;
//   signed char z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_hhi_oct_2) {
//   char format[] = "%hhi %hhi %hhi";
//   char str[] = "0123 +0177 -076";
//   signed char d1, d2;
//   signed char q1, q2;
//   signed char z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_hhi_oct_3) {
//   char format[] = "%1hhi %1hhi %1hhi";
//   char str[] = "013 +0137 -08";
//   signed char d1, d2;
//   signed char q1, q2;
//   signed char z1 = 0, z2 = 0;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_hhi_oct_4) {
//   char format[] = "%2hhi %2hhi %2hhi";
//   char str[] = "013 +0137 -08";
//   signed char d1, d2;
//   signed char q1, q2;
//   signed char z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

START_TEST(sscanf_spec_hhi_oct_5) {
  char format[] = "%3hhi %3hhi %3hhi";
  char str[] = "013 +0137 -08";
  signed char d1, d2;
  signed char q1, q2;
  signed char z1, z2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

// START_TEST(sscanf_spec_hhi_oct_6) {
//   char format[] = "%30hhi %24hhi %21hhi";
//   char str[] = "013 +0137 -08";
//   signed char d1, d2;
//   signed char q1, q2;
//   signed char z1, z2;
//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

START_TEST(sscanf_spec_hhi_oct_7) {
  char format[] = "%hhi %hhi %hhi %hhi";
  char str[] = "037777777777 +040000000000 -040000000000 -040000000001";
  signed char d1, d2;
  signed char q1, q2;
  signed char z1, z2;
  signed char w1, w2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1, &w1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2, &w2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
  ck_assert_int_eq(w1, w2);
}
END_TEST

// START_TEST(sscanf_spec_hhi_hex_1) {
//   char format[] = "%hhi%hhi%hhi";
//   char str[] = "0x123 +0X198 -0x87";
//   signed char d1, d2;
//   signed char q1, q2;
//   signed char z1, z2;
//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_hhi_hex_2) {
//   char format[] = "%hhi %hhi %hhi";
//   char str[] = "0X123 +0x198 -0X87";
//   signed char d1, d2;
//   signed char q1, q2;
//   signed char z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_hhi_hex_3) {
//   char format[] = "%1hhi %1hhi %1hhi";
//   char str[] = "0X13 +0x137 -0x8";
//   signed char d1, d2;
//   signed char q1, q2;
//   signed char z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_hhi_hex_5) {
//   char format[] = "%3hhi %3hhi %3hhi";
//   char str[] = "0x13 +0x137 -0x8";
//   signed char d1, d2;
//   signed char q1, q2;
//   signed char z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_hhi_hex_6) {
//   char format[] = "%30hhi %24hhi %21hhi";
//   char str[] = "0x13 +0x1a -0x8";
//   signed char d1, d2;
//   signed char q1, q2;
//   signed char z1, z2;
//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_hhi_hex_7) {
//   char format[] = "%hhi %hhi %hhi %hhi";
//   char str[] = "0xffffffff +0xffffffeab -0xFfFfffFf -0x39cdb3aa";
//   signed char d1, d2;
//   signed char q1, q2;
//   signed char z1, z2;
//   signed char w1, w2;
//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1, &w1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2, &w2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
//   ck_assert_int_eq(w1, w2);
// }
// END_TEST

START_TEST(sscanf_spec_hi_dec_1) {
  char format[] = "%hi%hi%hi";
  char str[] = "123 +198 -87";
  short d1, d2;
  short q1, q2;
  short z1, z2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_hi_dec_2) {
  char format[] = "%hi %hi %hi";
  char str[] = "123 +198 -87";
  short d1, d2;
  short q1, q2;
  short z1, z2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_hi_dec_3) {
  char format[] = "%1hi %1hi %1hi";
  char str[] = "13 +137 -8";
  short d1, d2;
  short q1, q2;
  short z1 = 0, z2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_hi_dec_4) {
  char format[] = "%2hi %2hi %2hi";
  char str[] = "13 +137 -8";
  short d1, d2;
  short q1, q2;
  short z1, z2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_hi_dec_5) {
  char format[] = "%3hi %3hi %3hi";
  char str[] = "13 +137 -8";
  short d1, d2;
  short q1, q2;
  short z1, z2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_hi_dec_6) {
  char format[] = "%30hi %24hi %21hi";
  char str[] = "13 +137 -8";
  short d1, d2;
  short q1, q2;
  short z1, z2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_hi_dec_7) {
  char format[] = "%hi %hi %hi %hi";
  char str[] = "2147483647 +2147483648 -2147483648 -2147483649";
  short d1, d2;
  short q1, q2;
  short z1, z2;
  short w1, w2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1, &w1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2, &w2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
  ck_assert_int_eq(w1, w2);
}
END_TEST

START_TEST(sscanf_spec_hi_dec_8) {
  char format[] = "%hi %hi %hi %hi";
  char str[] =
      "9223372036854775807 +9223372036854775806 -9223372036854775807 "
      "-9223372036854775806";
  short d1, d2;
  short q1, q2;
  short z1, z2;
  short w1, w2;
  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1, &w1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2, &w2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
  ck_assert_int_eq(w1, w2);
}
END_TEST

// START_TEST(sscanf_spec_hi_oct_1) {
//   char format[] = "%hi%hi%hi";
//   char str[] = "0123 +0177 -076";
//   short d1, d2;
//   short q1, q2;
//   short z1, z2;
//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_hi_oct_2) {
//   char format[] = "%hi %hi %hi";
//   char str[] = "0123 +0177 -076";
//   short d1, d2;
//   short q1, q2;
//   short z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_hi_oct_3) {
//   char format[] = "%1hi %1hi %1hi";
//   char str[] = "013 +0137 -08";
//   short d1, d2;
//   short q1, q2;
//   short z1 = 0, z2 = 0;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_hi_oct_4) {
//   char format[] = "%2hi %2hi %2hi";
//   char str[] = "013 +0137 -08";
//   short d1, d2;
//   short q1, q2;
//   short z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

START_TEST(sscanf_spec_hi_oct_5) {
  char format[] = "%3hi %3hi %3hi";
  char str[] = "013 +0137 -08";
  short d1, d2;
  short q1, q2;
  short z1, z2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

// START_TEST(sscanf_spec_hi_oct_6) {
//   char format[] = "%30hi %24hi %21hi";
//   char str[] = "013 +0137 -08";
//   short d1, d2;
//   short q1, q2;
//   short z1, z2;
//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_hi_oct_7) {
//   char format[] = "%hi %hi %hi %hi";
//   char str[] = "037777777777 +040000000000 -040000000000 -040000000001";
//   short d1, d2;
//   short q1, q2;
//   short z1, z2;
//   short w1, w2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1, &w1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2, &w2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
//   ck_assert_int_eq(w1, w2);
// }
// END_TEST

// START_TEST(sscanf_spec_hi_hex_1) {
//   char format[] = "%hi%hi%hi";
//   char str[] = "0x123 +0X198 -0x87";
//   short d1, d2;
//   short q1, q2;
//   short z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_hi_hex_2) {
//   char format[] = "%hi %hi %hi";
//   char str[] = "0X123 +0x198 -0X87";
//   short d1, d2;
//   short q1, q2;
//   short z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_hi_hex_3) {
//   char format[] = "%1hi %1hi %1hi";
//   char str[] = "0X13 +0x137 -0x8";
//   short d1, d2;
//   short q1, q2;
//   short z1 = 0, z2 = 0;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_hi_hex_5) {
//   char format[] = "%3hi %3hi %3hi";
//   char str[] = "0x13 +0x137 -0x8";
//   short d1, d2;
//   short q1, q2;
//   short z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_hi_hex_6) {
//   char format[] = "%30hi %24hi %21hi";
//   char str[] = "0x13 +0x1a -0x8";
//   short d1, d2;
//   short q1, q2;
//   short z1, z2;
//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_hi_hex_7) {
//   char format[] = "%hi %hi %hi %hi";
//   char str[] = "0xffffffff +0xffffffeab -0xFfFfffFf -0x39cdb3aa";
//   short d1, d2;
//   short q1, q2;
//   short z1, z2;
//   short w1, w2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1, &w1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2, &w2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
//   ck_assert_int_eq(w1, w2);
// }
// END_TEST

START_TEST(sscanf_spec_i_dec_1) {
  char format[] = "%i%i%i";
  char str[] = "123 +198 -87";
  int d1, d2;
  int q1, q2;
  int z1, z2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_i_dec_2) {
  char format[] = "%i %i %i";
  char str[] = "123 +198 -87";
  int d1, d2;
  int q1, q2;
  int z1, z2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_i_dec_3) {
  char format[] = "%1i %1i %1i";
  char str[] = "13 +137 -8";
  int d1, d2;
  int q1, q2;
  int z1 = 0, z2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);

  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_i_dec_4) {
  char format[] = "%2i %2i %2i";
  char str[] = "13 +137 -8";
  int d1, d2;
  int q1, q2;
  int z1, z2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_i_dec_5) {
  char format[] = "%3i %3i %3i";
  char str[] = "13 +137 -8";
  int d1, d2;
  int q1, q2;
  int z1, z2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_i_dec_6) {
  char format[] = "%30i %24i %21i";
  char str[] = "13 +137 -8";
  int d1, d2;
  int q1, q2;
  int z1, z2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_i_dec_7) {
  char format[] = "%i %i %i %i";
  char str[] = "2147483647 +2147483648 -2147483648 -2147483649";
  int d1, d2;
  int q1, q2;
  int z1, z2;
  int w1, w2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1, &w1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2, &w2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
  ck_assert_int_eq(w1, w2);
}
END_TEST

START_TEST(sscanf_spec_i_dec_8) {
  char format[] = "%i %i %i %i";
  char str[] =
      "9223372036854775807 +9223372036854775806 -9223372036854775807 "
      "-9223372036854775806";
  int d1, d2;
  int q1, q2;
  int z1, z2;
  int w1, w2;
  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1, &w1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2, &w2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
  ck_assert_int_eq(w1, w2);
}
END_TEST

// START_TEST(sscanf_spec_i_oct_1) {
//   char format[] = "%i%i%i";
//   char str[] = "0123 +0177 -076";
//   int d1, d2;
//   int q1, q2;
//   int z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_i_oct_2) {
//   char format[] = "%i %i %i";
//   char str[] = "0123 +0177 -076";
//   int d1, d2;
//   int q1, q2;
//   int z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_i_oct_3) {
//   char format[] = "%1i %1i %1i";
//   char str[] = "013 +0137 -08";
//   int d1, d2;
//   int q1, q2;
//   int z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_i_oct_4) {
//   char format[] = "%2i %2i %2i";
//   char str[] = "013 +0137 -08";
//   int d1, d2;
//   int q1, q2;
//   int z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

START_TEST(sscanf_spec_i_oct_5) {
  char format[] = "%3i %3i %3i";
  char str[] = "013 +0137 -08";
  int d1, d2;
  int q1, q2;
  int z1, z2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

// START_TEST(sscanf_spec_i_oct_6) {
//   char format[] = "%30i %24i %21i";
//   char str[] = "013 +0137 -08";
//   int d1, d2;
//   int q1, q2;
//   int z1, z2;
//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_i_oct_7) {
//   char format[] = "%i %i %i %i";
//   char str[] = "037777777777 +040000000000 -040000000000 -040000000001";
//   int d1, d2;
//   int q1, q2;
//   int z1, z2;
//   int w1, w2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1, &w1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2, &w2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
//   ck_assert_int_eq(w1, w2);
// }
// END_TEST

// START_TEST(sscanf_spec_i_hex_1) {
//   char format[] = "%i%i%i";
//   char str[] = "0x123 +0X198 -0x87";
//   int d1, d2;
//   int q1, q2;
//   int z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_i_hex_2) {
//   char format[] = "%i %i %i";
//   char str[] = "0X123 +0x198 -0X87";
//   int d1, d2;
//   int q1, q2;
//   int z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_i_hex_3) {
//   char format[] = "%1i %1i %1i";
//   char str[] = "0X13 +0x137 -0x8";
//   int d1, d2;
//   int q1, q2;
//   int z1, z2;
//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_i_hex_5) {
//   char format[] = "%3i %3i %3i";
//   char str[] = "0x13 +0x137 -0x8";
//   int d1, d2;
//   int q1, q2;
//   int z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_i_hex_6) {
//   char format[] = "%30i %24i %21i";
//   char str[] = "0x13 +0x1a -0x8";
//   int d1, d2;
//   int q1, q2;
//   int z1, z2;
//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_i_hex_7) {
//   char format[] = "%i %i %i %i";
//   char str[] = "0xffffffff +0xffffffeab -0xFfFfffFf -0x39cdb3aa";
//   int d1, d2;
//   int q1, q2;
//   int z1, z2;
//   int w1, w2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1, &w1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2, &w2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
//   ck_assert_int_eq(w1, w2);
// }
// END_TEST

START_TEST(sscanf_spec_li_dec_1) {
  char format[] = "%li%li%li";
  char str[] = "123 +198 -87";
  long d1, d2;
  long q1, q2;
  long z1, z2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_li_dec_2) {
  char format[] = "%li %li %li";
  char str[] = "123 +198 -87";
  long d1, d2;
  long q1, q2;
  long z1, z2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_li_dec_3) {
  char format[] = "%1li %1li %1li";
  char str[] = "13 +137 -8";
  long d1, d2;
  long q1, q2;
  long z1 = 0, z2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_li_dec_4) {
  char format[] = "%2li %2li %2li";
  char str[] = "13 +137 -8";
  long d1, d2;
  long q1, q2;
  long z1, z2;
  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_li_dec_5) {
  char format[] = "%3li %3li %3li";
  char str[] = "13 +137 -8";
  long d1, d2;
  long q1, q2;
  long z1, z2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_li_dec_6) {
  char format[] = "%30li %24li %21li";
  char str[] = "13 +137 -8";
  long d1, d2;
  long q1, q2;
  long z1, z2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_li_dec_7) {
  char format[] = "%li %li %li %li";
  char str[] = "2147483647 +2147483648 -2147483648 -2147483649";
  long d1, d2;
  long q1, q2;
  long z1, z2;
  long w1, w2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1, &w1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2, &w2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
  ck_assert_int_eq(w1, w2);
}
END_TEST

START_TEST(sscanf_spec_li_dec_8) {
  char format[] = "%li %li %li %li";
  char str[] =
      "9223372036854775807 +9223372036854775806 -9223372036854775807 "
      "-9223372036854775806";
  long d1, d2;
  long q1, q2;
  long z1, z2;
  long w1, w2;
  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1, &w1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2, &w2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
  ck_assert_int_eq(w1, w2);
}
END_TEST

// START_TEST(sscanf_spec_li_oct_1) {
//   char format[] = "%li%li%li";
//   char str[] = "0123 +0177 -076";
//   long d1, d2;
//   long q1, q2;
//   long z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_li_oct_2) {
//   char format[] = "%li %li %li";
//   char str[] = "0123 +0177 -076";
//   long d1, d2;
//   long q1, q2;
//   long z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_li_oct_3) {
//   char format[] = "%1li %1li %1li";
//   char str[] = "013 +0137 -08";
//   long d1, d2;
//   long q1, q2;
//   long z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_li_oct_4) {
//   char format[] = "%2li %2li %2li";
//   char str[] = "013 +0137 -08";
//   long d1, d2;
//   long q1, q2;
//   long z1, z2;
//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

START_TEST(sscanf_spec_li_oct_5) {
  char format[] = "%3li %3li %3li";
  char str[] = "013 +0137 -08";
  long d1, d2;
  long q1, q2;
  long z1, z2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

// START_TEST(sscanf_spec_li_oct_6) {
//   char format[] = "%30li %24li %21li";
//   char str[] = "013 +0137 -08";
//   long d1, d2;
//   long q1, q2;
//   long z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_li_hex_1) {
//   char format[] = "%li%li%li";
//   char str[] = "0x123 +0X198 -0x87";
//   long d1, d2;
//   long q1, q2;
//   long z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_li_hex_2) {
//   char format[] = "%li %li %li";
//   char str[] = "0X123 +0x198 -0X87";
//   long d1, d2;
//   long q1, q2;
//   long z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_li_hex_3) {
//   char format[] = "%1li %1li %1li";
//   char str[] = "0X13 +0x137 -0x8";
//   long d1 = 0, d2 = 0;
//   long q1 = 0, q2 = 0;
//   long z1 = 0, z2 = 0;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_li_hex_5) {
//   char format[] = "%3li %3li %3li";
//   char str[] = "0x13 +0x137 -0x8";
//   long d1, d2;
//   long q1, q2;
//   long z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_li_hex_6) {
//   char format[] = "%30li %24li %21li";
//   char str[] = "0x13 +0x1a -0x8";
//   long d1, d2;
//   long q1, q2;
//   long z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

START_TEST(sscanf_spec_lli_dec_1) {
  char format[] = "%lli%lli%li";
  char str[] = "123 +198 -87";
  long long d1, d2;
  long long q1, q2;
  long long z1, z2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_lli_dec_2) {
  char format[] = "%lli %lli %lli";
  char str[] = "123 +198 -87";
  long long d1, d2;
  long long q1, q2;
  long long z1, z2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_lli_dec_3) {
  char format[] = "%1lli %1lli %1lli";
  char str[] = "13 +137 -8";
  long long d1, d2;
  long long q1, q2;
  long long z1 = 0, z2 = 0;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_lli_dec_4) {
  char format[] = "%2lli %2lli %2lli";
  char str[] = "13 +137 -8";
  long long d1, d2;
  long long q1, q2;
  long long z1, z2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_lli_dec_5) {
  char format[] = "%3lli %3lli %3lli";
  char str[] = "13 +137 -8";
  long long d1, d2;
  long long q1, q2;
  long long z1, z2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_lli_dec_6) {
  char format[] = "%30lli %24lli %21lli";
  char str[] = "13 +137 -8";
  long long d1, d2;
  long long q1, q2;
  long long z1, z2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

START_TEST(sscanf_spec_lli_dec_7) {
  char format[] = "%lli %lli %lli %lli";
  char str[] = "2147483647 +2147483648 -2147483648 -2147483649";
  long long d1, d2;
  long long q1, q2;
  long long z1, z2;
  long long w1, w2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1, &w1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2, &w2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
  ck_assert_int_eq(w1, w2);
}
END_TEST

START_TEST(sscanf_spec_lli_dec_8) {
  char format[] = "%lli %lli %lli %lli";
  char str[] =
      "9223372036854775807 +9223372036854775806 -9223372036854775807 "
      "-9223372036854775806";
  long long d1, d2;
  long long q1, q2;
  long long z1, z2;
  long long w1, w2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1, &w1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2, &w2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
  ck_assert_int_eq(w1, w2);
}
END_TEST

// START_TEST(sscanf_spec_lli_oct_1) {
//   char format[] = "%lli%lli%lli";
//   char str[] = "0123 +0177 -076";
//   long long d1, d2;
//   long long q1, q2;
//   long long z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_lli_oct_2) {
//   char format[] = "%lli %lli %lli";
//   char str[] = "0123 +0177 -076";
//   long long d1, d2;
//   long long q1, q2;
//   long long z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_lli_oct_3) {
//   char format[] = "%1lli %1lli %1lli";
//   char str[] = "013 +0137 -08";
//   long long d1, d2;
//   long long q1, q2;
//   long long z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_lli_oct_4) {
//   char format[] = "%2lli %2lli %2lli";
//   char str[] = "013 +0137 -08";
//   long long d1, d2;
//   long long q1, q2;
//   long long z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

START_TEST(sscanf_spec_lli_oct_5) {
  char format[] = "%3lli %3lli %3lli";
  char str[] = "013 +0137 -08";
  long long d1, d2;
  long long q1, q2;
  long long z1, z2;

  int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
  int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
  ck_assert_int_eq(res1, res2);
  ck_assert_int_eq(d1, d2);
  ck_assert_int_eq(q1, q2);
  ck_assert_int_eq(z1, z2);
}
END_TEST

// START_TEST(sscanf_spec_lli_oct_6) {
//   char format[] = "%30lli %24lli %21lli";
//   char str[] = "013 +0137 -08";
//   long long d1, d2;
//   long long q1, q2;
//   long long z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_lli_hex_1) {
//   char format[] = "%lli%lli%lli";
//   char str[] = "0x123 +0X198 -0x87";
//   long long d1, d2;
//   long long q1, q2;
//   long long z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_lli_hex_2) {
//   char format[] = "%lli %lli %lli";
//   char str[] = "0X123 +0x198 -0X87";
//   long long d1, d2;
//   long long q1, q2;
//   long long z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_lli_hex_3) {
//   char format[] = "%1lli %1lli %1lli";
//   char str[] = "0X13 +0x137 -0x8";
//   long long d1, d2;
//   long long q1 = 0, q2 = 0;
//   long long z1 = 0, z2 = 0;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_lli_hex_5) {
//   char format[] = "%3lli %3lli %3lli";
//   char str[] = "0x13 +0x137 -0x8";
//   long long d1, d2;
//   long long q1, q2;
//   long long z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

// START_TEST(sscanf_spec_lli_hex_6) {
//   char format[] = "%30lli %24lli %21lli";
//   char str[] = "0x13 +0x1a -0x8";
//   long long d1, d2;
//   long long q1, q2;
//   long long z1, z2;

//   int16_t res1 = s21_sscanf(str, format, &d1, &q1, &z1);
//   int16_t res2 = sscanf(str, format, &d2, &q2, &z2);
//   ck_assert_int_eq(res1, res2);
//   ck_assert_int_eq(d1, d2);
//   ck_assert_int_eq(q1, q2);
//   ck_assert_int_eq(z1, z2);
// }
// END_TEST

Suite *sscanf_i_test(void) {
  Suite *s = suite_create("\033[45mS21_SSCANF_I\033[0m");
  TCase *tc = tcase_create("sscanf_tc");
  tcase_add_test(tc, sscanf_spec_i_dec_1);
  tcase_add_test(tc, sscanf_spec_i_dec_2);
  tcase_add_test(tc, sscanf_spec_i_dec_3);
  tcase_add_test(tc, sscanf_spec_i_dec_4);
  tcase_add_test(tc, sscanf_spec_i_dec_5);
  tcase_add_test(tc, sscanf_spec_i_dec_6);
  tcase_add_test(tc, sscanf_spec_i_dec_7);
  tcase_add_test(tc, sscanf_spec_i_dec_8);

  // tcase_add_test(tc, sscanf_spec_i_oct_1);
  // tcase_add_test(tc, sscanf_spec_i_oct_2);
  // tcase_add_test(tc, sscanf_spec_i_oct_3);
  // tcase_add_test(tc, sscanf_spec_i_oct_4);
  tcase_add_test(tc, sscanf_spec_i_oct_5);
  // tcase_add_test(tc, sscanf_spec_i_oct_6);
  // tcase_add_test(tc, sscanf_spec_i_oct_7);

  // tcase_add_test(tc, sscanf_spec_i_hex_1);
  // tcase_add_test(tc, sscanf_spec_i_hex_2);
  // tcase_add_test(tc, sscanf_spec_i_hex_3);
  // tcase_add_test(tc, sscanf_spec_i_hex_5);
  // tcase_add_test(tc, sscanf_spec_i_hex_6);
  // tcase_add_test(tc, sscanf_spec_i_hex_7);

  tcase_add_test(tc, sscanf_spec_hhi_dec_1);
  tcase_add_test(tc, sscanf_spec_hhi_dec_2);
  tcase_add_test(tc, sscanf_spec_hhi_dec_3);
  tcase_add_test(tc, sscanf_spec_hhi_dec_4);
  tcase_add_test(tc, sscanf_spec_hhi_dec_5);
  tcase_add_test(tc, sscanf_spec_hhi_dec_6);
  tcase_add_test(tc, sscanf_spec_hhi_dec_7);
  tcase_add_test(tc, sscanf_spec_hhi_dec_8);

  // tcase_add_test(tc, sscanf_spec_hhi_oct_1);
  // tcase_add_test(tc, sscanf_spec_hhi_oct_2);
  // tcase_add_test(tc, sscanf_spec_hhi_oct_3);
  // tcase_add_test(tc, sscanf_spec_hhi_oct_4);
  tcase_add_test(tc, sscanf_spec_hhi_oct_5);
  // tcase_add_test(tc, sscanf_spec_hhi_oct_6);
  tcase_add_test(tc, sscanf_spec_hhi_oct_7);

  // tcase_add_test(tc, sscanf_spec_hhi_hex_1);
  // tcase_add_test(tc, sscanf_spec_hhi_hex_2);
  // tcase_add_test(tc, sscanf_spec_hhi_hex_3);
  // tcase_add_test(tc, sscanf_spec_hhi_hex_5);
  // tcase_add_test(tc, sscanf_spec_hhi_hex_6);
  // tcase_add_test(tc, sscanf_spec_hhi_hex_7);

  tcase_add_test(tc, sscanf_spec_hi_dec_1);
  tcase_add_test(tc, sscanf_spec_hi_dec_2);
  tcase_add_test(tc, sscanf_spec_hi_dec_3);
  tcase_add_test(tc, sscanf_spec_hi_dec_4);
  tcase_add_test(tc, sscanf_spec_hi_dec_5);
  tcase_add_test(tc, sscanf_spec_hi_dec_6);
  tcase_add_test(tc, sscanf_spec_hi_dec_7);
  tcase_add_test(tc, sscanf_spec_hi_dec_8);

  // tcase_add_test(tc, sscanf_spec_hi_oct_1);
  // tcase_add_test(tc, sscanf_spec_hi_oct_2);
  // tcase_add_test(tc, sscanf_spec_hi_oct_3);
  // tcase_add_test(tc, sscanf_spec_hi_oct_4);
  tcase_add_test(tc, sscanf_spec_hi_oct_5);
  // tcase_add_test(tc, sscanf_spec_hi_oct_6);
  // tcase_add_test(tc, sscanf_spec_hi_oct_7);

  // tcase_add_test(tc, sscanf_spec_hi_hex_1);
  // tcase_add_test(tc, sscanf_spec_hi_hex_2);
  // tcase_add_test(tc, sscanf_spec_hi_hex_3);
  // tcase_add_test(tc, sscanf_spec_hi_hex_5);
  // tcase_add_test(tc, sscanf_spec_hi_hex_6);
  // tcase_add_test(tc, sscanf_spec_hi_hex_7);

  tcase_add_test(tc, sscanf_spec_li_dec_1);
  tcase_add_test(tc, sscanf_spec_li_dec_2);
  tcase_add_test(tc, sscanf_spec_li_dec_3);
  tcase_add_test(tc, sscanf_spec_li_dec_4);
  tcase_add_test(tc, sscanf_spec_li_dec_5);
  tcase_add_test(tc, sscanf_spec_li_dec_6);
  tcase_add_test(tc, sscanf_spec_li_dec_7);
  tcase_add_test(tc, sscanf_spec_li_dec_8);

  // tcase_add_test(tc, sscanf_spec_li_oct_1);
  // tcase_add_test(tc, sscanf_spec_li_oct_2);
  // tcase_add_test(tc, sscanf_spec_li_oct_3);
  // tcase_add_test(tc, sscanf_spec_li_oct_4);
  tcase_add_test(tc, sscanf_spec_li_oct_5);
  // tcase_add_test(tc, sscanf_spec_li_oct_6);

  // tcase_add_test(tc, sscanf_spec_li_hex_1);
  // tcase_add_test(tc, sscanf_spec_li_hex_2);
  // tcase_add_test(tc, sscanf_spec_li_hex_3);
  // tcase_add_test(tc, sscanf_spec_li_hex_5);
  // tcase_add_test(tc, sscanf_spec_li_hex_6);

  tcase_add_test(tc, sscanf_spec_lli_dec_1);
  tcase_add_test(tc, sscanf_spec_lli_dec_2);
  tcase_add_test(tc, sscanf_spec_lli_dec_3);
  tcase_add_test(tc, sscanf_spec_lli_dec_4);
  tcase_add_test(tc, sscanf_spec_lli_dec_5);
  tcase_add_test(tc, sscanf_spec_lli_dec_6);
  tcase_add_test(tc, sscanf_spec_lli_dec_7);
  tcase_add_test(tc, sscanf_spec_lli_dec_8);

  // tcase_add_test(tc, sscanf_spec_lli_oct_1);
  // tcase_add_test(tc, sscanf_spec_lli_oct_2);
  // tcase_add_test(tc, sscanf_spec_lli_oct_3);
  // tcase_add_test(tc, sscanf_spec_lli_oct_4);
  tcase_add_test(tc, sscanf_spec_lli_oct_5);
  // tcase_add_test(tc, sscanf_spec_lli_oct_6);

  // tcase_add_test(tc, sscanf_spec_lli_hex_1);
  // tcase_add_test(tc, sscanf_spec_lli_hex_2);
  // tcase_add_test(tc, sscanf_spec_lli_hex_3);
  // tcase_add_test(tc, sscanf_spec_lli_hex_5);
  // tcase_add_test(tc, sscanf_spec_lli_hex_6);

  suite_add_tcase(s, tc);
  return s;
}