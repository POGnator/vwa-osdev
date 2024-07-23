#include <stdio.h>

#include <kernel/tty.h>
//#include <vwaos/lorem.h>

void kmain(void) {
	terminal_initialize();
	printf("Initialized Terminal\n");
	printf("0x%x\n", 0xdead);
}
