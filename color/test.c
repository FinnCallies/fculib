#include <stdio.h>
#include <stdlib.h>
#include "color.h"
#include "../test/test.h"

ColorRGBA a = { 
	.r = 0x01,
 	.g = 0x23,
	.b = 0x45,
	.a = 0x67	
};

ColorRGBA b = { .colorcode = 0x01234567 };

bool test_equals(void)
{
	return (a.colorcode == b.colorcode);
}

bool test_memcmp(void)
{
	return memcmp(&a, &b, sizeof(ColorRGBA)) ? false : true;
}

int main(int argc, char *argv[])
{
	Test tests[] = {
		{ 
			.name = "Color Equals",
			.function = &test_equals,
			.expected_result = true
	       	}, {
			.name = "Color memcmp",
			.function = &test_memcmp,
			.expected_result = true
		}
	};

	tests_execute(&tests[0], sizeof(tests) / sizeof(Test));

	return 0;
}
