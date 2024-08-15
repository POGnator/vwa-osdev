#include <sys/io.h>
#include <driver/keyboard.h>

char get_keycode() {
    char ch = 0;
    while((ch = inb(KEYBOARD_PORT)) != 0){
        if(ch > 0)
        return ch;
    }
    return ch;
}