#include <stdio.h>
#include <stdint.h>

#include <kernel/tty.h>
#include <kernel/gdt.h>
#include <kernel/idt.h>
#include <sys/io.h>
#include <driver/keyboard.h>
//#include <vwaos/lorem.h>

void kmain(void) {
	terminal_initialize();
	puts("Initialized Terminal");
	initGDT();
	puts("Initialized GDT");
	printf("Zero: 0x%x\n", 0);
	initIDT();
	terminal_writestring(2025);
	// read_rtc();
	// printf("%i:%i:%i", hour, minute, second);
}
