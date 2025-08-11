#include <kernel/panic.h>

void hcf(void) {
    kerror("\nExited kmain! Halting...");
    while(1) asm("hlt");
}