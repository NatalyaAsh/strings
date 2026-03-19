.PHONY: all test s21_string.a clang clean cppcheck rebuild

WWW = -Wall -Werror -Wextra -std=gnu11

OS=$(shell uname -s)
LINUX= -lrt -lsubunit
LIBS=-lcheck -lm -lpthread

ifeq ($(OS), Linux)
	OPEN = xdg-open
else
	OPEN = open
endif

all:s21_string.a

test: clean_test s21_string.a
ifeq ($(OS), Darwin)
	gcc $(WWW) -fprofile-arcs -ftest-coverage -pedantic -std=gnu11 -g tests/*.c s21_string.a -o unit_test $(LIBS) 
else
	gcc $(WWW) -fprofile-arcs -ftest-coverage -pedantic -std=gnu11 -g tests/*.c s21_string.a -o unit_test $(LIBS) $(LINUX)

endif
	./unit_test

gcov_report: clean_test s21_string.a
ifeq ($(OS), Darwin)
	gcc $(WWW) -fprofile-arcs -ftest-coverage -pedantic -std=gnu11 -g tests/*.c s21_string.a -o unit_test $(LIBS) 
else
	gcc  $(WWW) -fprofile-arcs -ftest-coverage -pedantic -std=gnu11 -g tests/*.c s21_string.a -o unit_test $(LIBS) $(LINUX)
endif
	./unit_test
	lcov -t "unit_test" -o test.info -c -d .
	genhtml -o report test.info
	$(OPEN) report/index.html

s21_string.a:
	gcc -c s21_*.c
	ar rcs s21_string.a s21_*.o
	ranlib s21_string.a

clean_obj:
	rm -rf *.o

clean_lib:
	rm -rf *.a

clean_test:
	rm -rf *.gcda
	rm -rf *.gcno
	rm -rf *.info
	rm -rf test
	rm -rf report
	rm -rf *.dSYM

clean: clean_lib clean_lib clean_test clean_obj
	rm -rf unit_test

rebuild: clean all

clang:
	clang-format -i *.c
	clang-format -i tests/*.c

cppcheck:
	cppcheck --enable=all --suppress=missingSystemInclude s21_string.c
	cppcheck --enable=all --suppress=missingSystemInclude s21_sprintf.c
	cppcheck --enable=all --suppress=missingSystemInclude s21_sscanf.c

leaks: clean_test s21_string.a
ifeq ($(OS), Darwin)
	gcc $(WWW) -fprofile-arcs -ftest-coverage -pedantic -std=gnu11 -g tests/*.c s21_string.a -o unit_test $(LIBS) 
#	./unit_test
	leaks -atExit -- ./unit_test
else
	gcc $(WWW) -fprofile-arcs -ftest-coverage -pedantic -std=gnu11 -g tests/*.c s21_string.a -o unit_test $(LIBS) $(LINUX)
#	./unit_test
	valgrind --tool=memcheck --leak-check=yes ./unit_test
endif
