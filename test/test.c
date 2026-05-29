#include "test.h"

static const char *b2s[2] = {
	"True",
	"False"
};

static const char *bool2str(bool b)
{
	return b ? b2s[0] : b2s[1];
}

void test_pass(Test t)
{
	printf("[ \x1b[32mPass\x1b[0m ] %s\n", t.name);
}

void test_fail(Test t, char *reason)
{
	printf("[ \x1b[31mFail\x1b[0m ] %s: %s\n", t.name, reason);
}

void test_skip(Test t, char *reason)
{
	printf("[ \x1b[33mSkip\x1b[0m ] %s: %s\n", t.name, reason);
}

void test_execute(Test t)
{
	bool res;
	char *buffer;

	if (!t.function) {
		test_skip(t, "no test function set");
		return;
	}

	res = (*t.function)();
	if (res != t.expected_result) {
		buffer = malloc(4096);
		if (!buffer) {
			test_fail(t, "result does not match expected result and unable to allocate buffer");
		} else {
			snprintf(buffer, 4096, "result %s does not match expected result %s", bool2str(res), bool2str(t.expected_result));
			test_fail(t, buffer);
			free(buffer);
		}
	} else {
		test_pass(t);
	}
}

void tests_execute(Test *tests, const size_t count)
{
	if (!tests)
		return;

	for (size_t idx = 0; idx < count; idx++)
		test_execute(tests[idx]);

	return;
}
