#include <stdio.h>
#include <stdint.h>

#include <kernel/tty.h>
#include <kernel/gdt.h>
#include <kernel/idt.h>
#include <sys/io.h>
#include <driver/keyboard.h>
//#include <vwaos/lorem.h>

enum time {
	second = 0x00,
	minute = 0x02,
	hour = 0x04,
	weekday = 0x06,
	dayOfMonth = 0x07,
	month = 0x08,
	year = 0x09,
	century = 0x32
};

int isUpdating() {
	outb(0x70, 0x0A);
	return (inb(0x71) >> 7) & 1;
}

int getRTCRegister(int reg) {
	outb(0x70, reg);
	return inb(0x71);
}

int BCDtoBin(int BCDValue) {
	return (BCDValue & 0x0F) + ((BCDValue / 16) * 10);
}

int getTime(enum time reg) {
	while(isUpdating());
	int time = getRTCRegister(reg);
	if(!(getRTCRegister(0x0B) & 0x04)) {
		time = BCDtoBin(time);
	}
	return time;
}

void kmain(void) {
	terminal_initialize();
	puts("Initialized Terminal");
	// initGDT();
	// puts("Initialized GDT");
	// printf("Zero: 0x%x\n", 0);
	// initIDT();
	// printf("\n%i.%i.%i%i %i:%i:%i\n", getTime(dayOfMonth), getTime(month), getTime(century), getTime(year), getTime(hour), getTime(minute), getTime(second));

	puts("Waiting for 2025...");
	while(getTime(year) == 24);
	printf("Happy new year!\n");
	while(1);
}
