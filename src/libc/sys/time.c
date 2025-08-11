#include <sys/time.h>
#include <sys/io.h>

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
	if (reg == hour) {
		time += UTC_OFFSET;
	}
	return time;
}