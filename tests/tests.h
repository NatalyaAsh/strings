#ifndef TESTS_H
#define TESTS_H
#include <check.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include "../s21_string.h"

// Макросы для проверки inf/nan
#ifndef ck_assert_isinf
#define ck_assert_isinf(x) ck_assert(isinf(x))
#endif

#ifndef ck_assert_isnan
#define ck_assert_isnan(x) ck_assert(isnan(x))
#endif

Suite *strlen_test(void);
Suite *strncmp_test(void);
Suite *strcmp_test(void);
Suite *strncpy_test(void);
Suite *strcat_test(void);
Suite *strncat_test(void);
Suite *strchr_test(void);
Suite *strrchr_test(void);
Suite *strcspn_test(void);
Suite *strerror_test(void);
Suite *strpbrk_test(void);
Suite *strstr_test(void);
Suite *strtok_test(void);

Suite *memcpy_test(void);
Suite *memchr_test(void);
Suite *memcmp_test(void);
Suite *memset_test(void);

Suite *sscanf_c_test(void);
Suite *sscanf_d_test(void);
Suite *sscanf_u_test(void);
Suite *sscanf_i_test(void);
Suite *sscanf_o_test(void);
Suite *sscanf_s_test(void);
Suite *sscanf_x_test(void);
Suite *sscanf_extended_test(void);

Suite *to_upper_test(void);
Suite *to_lower_test(void);
Suite *trim_test(void);
Suite *insert_test(void);

Suite *test_sprintf_1(void);
Suite *test_sprintf_2(void);
Suite *test_sprintf_3(void);

#endif