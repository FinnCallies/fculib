#ifndef __FCULIB_TEST_H
#define __FCULIB_TEST_H

#include <string.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct Test {
	char *name;
	bool (*function)(void);
	// TODO: make this universal and not only bool
	bool expected_result;
} Test;

void test_execute(Test t);
void tests_execute(Test *tests, const size_t count);

#endif
