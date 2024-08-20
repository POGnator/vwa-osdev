#include <stdio.h>
#include <stdint.h>

#include <kernel/isr.h>

void interrupt_handler(registers reg) {
    puts("Hello from the interrupt handler!");
    while(1);
}