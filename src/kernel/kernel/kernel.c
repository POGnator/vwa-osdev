#include <stdio.h>
#include <stdint.h>
#include <assert.h>

#include <kernel/tty.h>
#include <kernel/gdt.h>
#include <kernel/idt.h>
#include <sys/io.h>
#include <sys/time.h>
#include <driver/keyboard.h>
//#include <vwaos/lorem.h>

void kmain(void) {
	terminal_initialize();
	puts("Initialized Terminal");
	printf("%i.%i.%i%i\n", getTime(dayOfMonth), getTime(month), getTime(century), getTime(year));
	printf("%i:%i:%i\n\n", getTime(hour), getTime(minute), getTime(second));

	initGDT();
	// initIDT();
	assert(2+2 == 5);
	printf("yooo, crazy news\n");
}
