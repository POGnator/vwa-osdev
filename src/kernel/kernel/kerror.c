#include <stdio.h>
#include <stdarg.h>
#include <kernel/tty.h>
#include <driver/vga.h>

int kerror(const char* restrict format, ...) {
    terminal_setcolor(vga_entry_color(VGA_COLOR_LIGHT_RED, VGA_COLOR_WHITE));
    
	va_list parameters;
	va_start(parameters, format);

	int written = vprintf(format, parameters);

	va_end(parameters);

    terminal_setcolor(vga_entry_color(VGA_COLOR_LIGHT_GREY, VGA_COLOR_BLACK));
    return written;
}