#include "tests.h"

#include <limits.h>
int main() {
  int failed = 0;
  Suite *s21_string_test[] = {
      memchr_test(),    memcmp_test(),    memcpy_test(),
      memset_test(),    strncat_test(),   strchr_test(),
      strncmp_test(),   strncpy_test(),   strcspn_test(),
      strerror_test(),  strlen_test(),    strpbrk_test(),
      strrchr_test(),   strstr_test(),    strtok_test(),
      strcmp_test(),    strcat_test(),  // Дополнительные нужные для part 5
      to_upper_test(),  to_lower_test(),  insert_test(),
      trim_test(),      test_sprintf_1(), test_sprintf_2(),
      test_sprintf_3(), sscanf_c_test(),  sscanf_d_test(),
      sscanf_i_test(),  sscanf_o_test(),  sscanf_s_test(),
      sscanf_x_test(),  sscanf_u_test(),  sscanf_extended_test(),
      S21_NULL};

  for (int i = 0; s21_string_test[i] != S21_NULL; i++) {
    SRunner *sr = S21_NULL;
    sr = srunner_create(s21_string_test[i]);

    srunner_set_fork_status(sr, CK_NOFORK);
    srunner_run_all(sr, CK_NORMAL);

    failed += srunner_ntests_failed(sr);
    srunner_free(sr);
  }
  printf("========= FAILED: %d =========\n", failed);
  return failed == 0 ? 0 : 1;
}