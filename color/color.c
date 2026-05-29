#include <stdio.h>
#include "color.h"

const ColorRGBA colors[COLOR_MAX] = {
	{ .colorcode = 0x000000ff }, // BLACK
	{ .colorcode = 0xff0000ff }, // RED
	{ .colorcode = 0x00ff00ff }, // GREEN
	{ .colorcode = 0x0000ffff }, // BLUE
	{ .colorcode = 0xffffffff }, // WHITE
	{ .colorcode = 0xffff00ff }, // YELLOW
	{ .colorcode = 0xff00ffff }, // MAGENTA
	{ .colorcode = 0x00ffffff } // CYAN
};

void color_print_rgba_hex(const ColorRGBA c)
{
	printf("rgba(0x%02x, 0x%02x, 0x%02x, 0x%02x)", c.r, c.g, c.b, c.a);
}

void color_print_rgba_dec(const ColorRGBA c)
{
	printf("rgba(%03d, %03d, 0x%03d, 0x%03d)", c.r, c.g, c.b, c.a);
}

void color_print_cc_hex(const ColorRGBA c)
{
	printf("rgba(0x%08x)", c.colorcode);
}

void color_print_cc_dec(const ColorRGBA c)
{
	printf("rgba(0x%11d)", c.colorcode);
}

