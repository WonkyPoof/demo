#define	IMM2D_IMPLEMENTATION
#define IMM2D_WIDTH 300
#define IMM2D_HEIGHT 200

#include "immediate2d.h"

void run() {

	int x, y, x1, y1;
	Color c;

	x = 15;
	y = 15;

	x1 = x;
	y1 = y;

	DrawCircle(x, y, 15, Blue);

	while (true) {
		if (x <= IMM2D_WIDTH - x1) {
			DrawCircle(x, y, 15, Blue);
			Wait(10);
			x++;
			Clear();
		}
		if (y <= IMM2D_HEIGHT - y1) {
			DrawCircle(x, y, 15, Blue);
			Wait(10);
			y++;
			Clear();
		}

		while (x >= IMM2D_WIDTH - x1 || y >= IMM2D_HEIGHT - y1) {
			if (x >= IMM2D_WIDTH - x1) {
				DrawCircle(x, y, 15, Blue);
				Wait(10);
				x--;
				Clear();
			}
			if (y >= IMM2D_WIDTH - y1) {
				DrawCircle(x, y, 15, Blue);
				Wait(10);
				y--;
				Clear();
			}
		}

	}
}