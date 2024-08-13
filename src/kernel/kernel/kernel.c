#include <stdio.h>
#include <stdint.h>

#include <kernel/tty.h>
#include <sys/io.h>
#include <driver/keyboard.h>
//#include <vwaos/lorem.h>

void kmain(void) {
	terminal_initialize();
	printf("Initialized Terminal\n");
	uint64_t deadbeef = 9999999999;
	printf("keycode: 0x%x\n", get_keycode());
	
}
