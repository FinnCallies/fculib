#include "test.h"

bool return_true(void)
{
	return true;
}

int main(int argc, char *argv[])
{
	Test tests[] = {
		{
			.name = "Test should pass",
			.function = &return_true,
			.expected_result = true
		}, {
			.name = "Test should skip",
			.function = NULL,
			.expected_result = true,
		}, {
			.name = "Test should fail",
			.function = &return_true,
			.expected_result = false
		}
	};

	tests_execute(&tests[0], sizeof(tests) / sizeof(Test));

	return 0;
}
