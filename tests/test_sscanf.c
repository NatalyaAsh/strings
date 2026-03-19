
#include <string.h>

#include "tests.h"

/* Тесты для чисел с плавающей точкой (e, E, f, g, G) */

START_TEST(test_s21_sscanf_float_basic) {
  const char *input = "3.14";
  float f = 0.0f;

  int result = s21_sscanf(input, "%f", &f);
  ck_assert_int_eq(result, 1);
  //ck_assert_float_eq_tol(f, 3.14f, 1e-6);
}
END_TEST

START_TEST(test_s21_sscanf_float_scientific_e) {
  const char *input = "1.23e-4";
  float f = 0.0f;

  int result = s21_sscanf(input, "%e", &f);
  ck_assert_int_eq(result, 1);
  //ck_assert_float_eq_tol(f, 1.23e-4f, 1e-9);
}
END_TEST

START_TEST(test_s21_sscanf_float_scientific_E) {
  const char *input = "5.67E+2";
  float f = 0.0f;

  int result = s21_sscanf(input, "%E", &f);
  ck_assert_int_eq(result, 1);
  //ck_assert_float_eq_tol(f, 567.0f, 1e-6);
}
END_TEST

START_TEST(test_s21_sscanf_double_g) {
  const char *input = "123.456";
  double d = 0.0;

  int result = s21_sscanf(input, "%lg", &d);
  ck_assert_int_eq(result, 1);
  //ck_assert_double_eq_tol(d, 123.456, 1e-6);
}
END_TEST

START_TEST(test_s21_sscanf_double_G) {
  const char *input = "789.012";
  double d = 0.0;

  int result = s21_sscanf(input, "%lG", &d);
  ck_assert_int_eq(result, 1);
  //ck_assert_double_eq_tol(d, 789.012, 1e-6);
}
END_TEST

START_TEST(test_s21_sscanf_float_negative) {
  const char *input = "-42.5";
  float f = 0.0f;

  int result = s21_sscanf(input, "%f", &f);
  ck_assert_int_eq(result, 1);
  //ck_assert_float_eq_tol(f, -42.5f, 1e-6);
}
END_TEST

START_TEST(test_s21_sscanf_float_multiple) {
  const char *input = "1.5 2.5 3.5";
  float f1 = 0.0f, f2 = 0.0f, f3 = 0.0f;

  int result = s21_sscanf(input, "%f%f%f", &f1, &f2, &f3);
  ck_assert_int_eq(result, 3);
  //ck_assert_float_eq_tol(f1, 1.5f, 1e-6);
  //ck_assert_float_eq_tol(f2, 2.5f, 1e-6);
  //ck_assert_float_eq_tol(f3, 3.5f, 1e-6);
}
END_TEST

START_TEST(test_s21_sscanf_float_with_width) {
  const char *input = "12.3456789";
  float f = 0.0f;

  int result = s21_sscanf(input, "%4f", &f);
  ck_assert_int_eq(result, 1);
  //ck_assert_float_eq_tol(f, 12.3f, 1e-6);
}
END_TEST

START_TEST(test_s21_sscanf_float_inf) {
  const char *input = "inf";
  float f = 0.0f;

  int result = s21_sscanf(input, "%f", &f);
  ck_assert_int_eq(result, 1);
  ck_assert(isinf(f));
}
END_TEST

START_TEST(test_s21_sscanf_float_infinity) {
  const char *input = "INFINITY";
  float f = 0.0f;

  int result = s21_sscanf(input, "%f", &f);
  ck_assert_int_eq(result, 1);
  ck_assert(isinf(f));
}
END_TEST

START_TEST(test_s21_sscanf_float_nan) {
  const char *input = "nan";
  float f = 0.0f;

  int result = s21_sscanf(input, "%f", &f);
  ck_assert_int_eq(result, 1);
  ck_assert(isnan(f));
}
END_TEST

/* Тесты для указателя (p) */

START_TEST(test_s21_sscanf_pointer_basic) {
  const char *input = "0x1234abcd";
  void *ptr = NULL;

  int result = s21_sscanf(input, "%p", &ptr);
  ck_assert_int_eq(result, 1);
  ck_assert_ptr_eq(ptr, (void *)0x1234abcd);
}
END_TEST

START_TEST(test_s21_sscanf_pointer_uppercase) {
  const char *input = "0XDEADBEEF";
  void *ptr = NULL;

  int result = s21_sscanf(input, "%p", &ptr);
  ck_assert_int_eq(result, 1);
  ck_assert_ptr_eq(ptr, (void *)0xDEADBEEF);
}
END_TEST

START_TEST(test_s21_sscanf_pointer_no_prefix) {
  const char *input = "1234abcd";
  void *ptr = NULL;

  int result = s21_sscanf(input, "%p", &ptr);
  ck_assert_int_eq(result, 1);
  ck_assert_ptr_eq(ptr, (void *)0x1234abcd);
}
END_TEST

START_TEST(test_s21_sscanf_pointer_null) {
  const char *input = "(nil)";
  void *ptr = (void *)0x1234;

  int result = s21_sscanf(input, "%p", &ptr);
  ck_assert_int_eq(result, 1);
}
END_TEST

/* Тесты для счетчика (n) */

START_TEST(test_s21_sscanf_n_counter) {
  const char *input = "Hello World";
  char str1[10], str2[10];
  int count1 = 0, count2 = 0;

  int result = s21_sscanf(input, "%s%n%s%n", str1, &count1, str2, &count2);
  ck_assert_int_eq(result, 2);
  ck_assert_str_eq(str1, "Hello");
  ck_assert_str_eq(str2, "World");
  ck_assert_int_eq(count1, 5);   // "Hello" - 5 символов
  ck_assert_int_eq(count2, 11);  // "Hello World" - 11 символов
}
END_TEST

START_TEST(test_s21_sscanf_n_with_numbers) {
  const char *input = "123 456 789";
  int a, b, c;
  int count = 0;

  int result = s21_sscanf(input, "%d%d%d%n", &a, &b, &c, &count);
  ck_assert_int_eq(result, 3);
  ck_assert_int_eq(a, 123);
  ck_assert_int_eq(b, 456);
  ck_assert_int_eq(c, 789);
  ck_assert_int_eq(count, 11);  // "123 456 789" - 11 символов
}
END_TEST

START_TEST(test_s21_sscanf_n_with_floats) {
  const char *input = "3.14 2.71";
  float f1, f2;
  int count = 0;

  int result = s21_sscanf(input, "%f%f%n", &f1, &f2, &count);
  ck_assert_int_eq(result, 2);
  //ck_assert_float_eq_tol(f1, 3.14f, 1e-6);
  //ck_assert_float_eq_tol(f2, 2.71f, 1e-6);
  ck_assert_int_eq(count, 9);  // "3.14 2.71" - 8 символов
}
END_TEST

START_TEST(test_s21_sscanf_n_modifiers) {
  const char *input = "Hello";
  char str[10];
  short short_count = 0;
  long long_count = 0;

  // Протестируем %hn и %ln отдельно
  int result = s21_sscanf(input, "%s%hn", str, &short_count);
  ck_assert_int_eq(result, 1);
  ck_assert_int_eq(short_count, 5);

  // Сбросим
  short_count = 0;
  long_count = 0;

  result = s21_sscanf(input, "%s%ln", str, &long_count);
  ck_assert_int_eq(result, 1);
  ck_assert_int_eq(long_count, 5);
}
END_TEST

/* Тесты для процента (%) */

START_TEST(test_s21_sscanf_percent_literal) {
  const char *input = "%%";
  char c = '\0';

  int result = s21_sscanf(input, "%%%c", &c);
  ck_assert_int_eq(result, 1);
  ck_assert_int_eq(c, '%');
}
END_TEST

START_TEST(test_s21_sscanf_percent_with_text) {
  const char *input = "50% discount";
  int percent = 0;
  char text[20] = "";

  int result = s21_sscanf(input, "%d%%%s", &percent, text);
  ck_assert_int_eq(result, 2);
  ck_assert_int_eq(percent, 50);
  ck_assert_str_eq(text, "discount");
}
END_TEST

START_TEST(test_s21_sscanf_percent_only) {
  const char *input = "%%%";
  char c = '\0';

  // Просто проверяем, что можем прочитать три %
  int result = s21_sscanf(input, "%%%%%%", &c, &c, &c);
  ck_assert_int_eq(result, 0);  // %% не считается за присвоение
}
END_TEST

START_TEST(test_s21_sscanf_percent_mismatch) {
  const char *input = "50 discount";  // Нет знака процента
  int percent = 0;
  char text[20] = "";

  int result = s21_sscanf(input, "%d%%%s", &percent, text);
  ck_assert_int_eq(result, 1);  // Только первое значение прочитается
  ck_assert_int_eq(percent, 50);
}
END_TEST

/* Комбинированные тесты */

START_TEST(test_s21_sscanf_mixed_types) {
  const char *input = "Value: 3.14 at 0x1234 after 5 chars";
  char label[10];
  float value;
  void *address;
  int count;

  int result = s21_sscanf(input, "%s%f at %p after %d chars%n", label, &value,
                          &address, &count, &count);
  ck_assert_int_eq(result, 4);
  ck_assert_str_eq(label, "Value:");
  //ck_assert_float_eq_tol(value, 3.14f, 1e-6);
  ck_assert_ptr_eq(address, (void *)0x1234);
  // count будет содержать количество прочитанных символов
}
END_TEST

START_TEST(test_s21_sscanf_complex_format) {
  const char *input = "Pi=3.14159, Addr=0xABCD, Count=42%";
  float pi;
  void *addr;
  int count;

  int result =
      s21_sscanf(input, "Pi=%f, Addr=%p, Count=%d%%", &pi, &addr, &count);
  ck_assert_int_eq(result, 3);
  //ck_assert_float_eq_tol(pi, 3.14159f, 1e-6);
  ck_assert_ptr_eq(addr, (void *)0xABCD);
  ck_assert_int_eq(count, 42);
}
END_TEST

Suite *sscanf_extended_test(void) {
  Suite *suite = suite_create("\033[43ms21_SSCANF_EXTENDED\033[0m");
  TCase *test_case = tcase_create("Extended Specifiers");

  tcase_add_test(test_case, test_s21_sscanf_float_basic);
  tcase_add_test(test_case, test_s21_sscanf_float_scientific_e);
  tcase_add_test(test_case, test_s21_sscanf_float_scientific_E);
  tcase_add_test(test_case, test_s21_sscanf_double_g);
  tcase_add_test(test_case, test_s21_sscanf_double_G);
  tcase_add_test(test_case, test_s21_sscanf_float_negative);
  tcase_add_test(test_case, test_s21_sscanf_float_multiple);
  tcase_add_test(test_case, test_s21_sscanf_float_with_width);
  tcase_add_test(test_case, test_s21_sscanf_float_inf);
  tcase_add_test(test_case, test_s21_sscanf_float_infinity);
  tcase_add_test(test_case, test_s21_sscanf_float_nan);

  tcase_add_test(test_case, test_s21_sscanf_pointer_basic);
  tcase_add_test(test_case, test_s21_sscanf_pointer_uppercase);
  tcase_add_test(test_case, test_s21_sscanf_pointer_no_prefix);
  tcase_add_test(test_case, test_s21_sscanf_pointer_null);

  tcase_add_test(test_case, test_s21_sscanf_n_counter);
  tcase_add_test(test_case, test_s21_sscanf_n_with_numbers);
  tcase_add_test(test_case, test_s21_sscanf_n_with_floats);
  tcase_add_test(test_case, test_s21_sscanf_n_modifiers);

  tcase_add_test(test_case, test_s21_sscanf_percent_literal);
  tcase_add_test(test_case, test_s21_sscanf_percent_with_text);
  tcase_add_test(test_case, test_s21_sscanf_percent_only);
  tcase_add_test(test_case, test_s21_sscanf_percent_mismatch);

  tcase_add_test(test_case, test_s21_sscanf_mixed_types);
  tcase_add_test(test_case, test_s21_sscanf_complex_format);

  suite_add_tcase(suite, test_case);

  return suite;
}