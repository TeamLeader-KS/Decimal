#ifndef S21_TEST_H
#define S21_TEST_H

#include <check.h>

#include "../s21_decimal.h"

/* Основные тестовые сьюты */
Suite *arithmetic_suite(void);
Suite *comparison_suite(void);
Suite *converters_suite(void);
Suite *decimal_suite(void);
Suite *other_suite(void);

#endif  // S21_TEST_H