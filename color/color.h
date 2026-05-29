#ifndef __FCULIB_COLOR_H
#define __FCULIB_COLOR_H

#include <stdlib.h>
#include <stdint.h>

typedef union ColorRGBA {
	uint32_t colorcode;

	// reversed because of little-endian
	// 0x01234567 = 0x67 0x45 0x23 0x01
	struct {
		uint8_t a;
		uint8_t b;
		uint8_t g;
		uint8_t r;
	};
} ColorRGBA;

typedef enum Color {
	BLACK,
	RED,
	GREEN,
	BLUE,
	WHITE,
	YELLOW,
	MAGENTA,
	CYAN,
	COLOR_MAX
} Color;

/* PRINTING FUNCTIONS */

void color_print_rgba_hex(const ColorRGBA c);
void color_print_rgba_dec(const ColorRGBA c);
void color_print_cc_hex(const ColorRGBA c);
void color_print_cc_dec(const ColorRGBA c);

#endif
