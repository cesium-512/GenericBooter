//
// Thank you @zhuowei! <3
//

#include <string.h>

#define FONT_WIDTH 8

#define S5P_FIMD_BASE                0xF8000000
#define S5P_FIMD_SIZE                0x00004000

#define S5P_PMEM_FIMD_BASE        (S5P_FIMD_BASE + 0x02500000)
#define S5P_PMEM_FIMD_SIZE        0x01B00000

#define S5P_FB_BASE                0x4FA00000
#define S5P_FB_SIZE                0x00600000

#define VIDEOBASE S5P_FB_BASE
#define WIDTH 480
#define HEIGHT 800

//Font taken from Minecraft.

#include "consolefont.c"

int S5P_console_row = 0;
int S5P_console_col = 0;

void S5P_framebuffer_drawRect(int beginX, int beginY, int width, int height, int color) {
	for (int y = beginY; y < beginY + height; y++) {
		for (int x = beginX; x < beginX + width; x++) {
			int loc = VIDEOBASE + (((y * WIDTH) + x) * 4);
			*((int*) loc) = color;
		}
	}
}

void S5P_framebuffer_setPixel(int x, int y, int color) {
	int loc = VIDEOBASE + (((y * WIDTH) + x) * 4);
	*((int*) loc) = color;
}

int S5P_framebuffer_drawCharacter(char mychar, int screenr, int screenc) {
	int index = ((int) mychar) * FONT_WIDTH;
	int rr, cc;
	for (rr = 0; rr < FONT_WIDTH; rr++) {
		int myrow = console_font[index + rr];
		for (cc = 0; cc < FONT_WIDTH; cc++) {
			int thisPixel = (myrow >> (FONT_WIDTH - 1 - cc)) & 0x1;
			if (thisPixel) {
				S5P_framebuffer_setPixel(screenc + cc, screenr + rr, 0xffffff);
			}
		}
	}
	return console_font_widths[(int) mychar] + 1;
}

void S5P_console_init(void) {
	memset((void*)0x02B00000, 0xcc, 480 * 800 * 2);
	S5P_console_col = 0;
	S5P_console_row = 0;
	S5P_framebuffer_drawRect(0, 0, WIDTH, HEIGHT, 0);
}

void S5P_console_putchar(char c) {
	if (c == '\n') {
		S5P_console_row += (FONT_WIDTH + 1);
		S5P_console_col = 0;
		return;
	}
	S5P_console_col += S5P_framebuffer_drawCharacter(c, S5P_console_row, S5P_console_col);
	if (S5P_console_col + FONT_WIDTH > WIDTH) {
		S5P_console_row += (FONT_WIDTH + 1);
		S5P_console_col = 0;
	}
}
