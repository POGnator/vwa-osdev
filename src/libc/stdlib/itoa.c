#include <stddef.h>
#include <string.h>
#include <stdint.h>
#include <stdio.h>

char* reverse(char* str, int len) {
    for (int i = 0, j = len - 1; i <= j; i++, j--) {
        char c = str[i];
        str[i] = str[j];
        str[j] = c;
    }
    return str;
}

char* itoa(int value, char* str, int base) {
    int div = 1;
    int i = 0;
    if(value == 0){
        str[0] = '0';
        str[1] = 0;
        return str;
    }
    if(value < 0) {
        value = value * -1;
        str[0] = '-';
        itoa(value, str+1, base);
        return str;
    }
    while(div <= value) {
        if((value / div) % base > 9) {
            str[i] = 'W' + (value / div) % base;
        } else {
            str[i] = '0' + (value / div) % base;
        }
        div*=base;
        i++;
    }
    str[i] = 0;
    reverse(str, strlen(str));
    return str;
}

// Value to hex
char* valtohex(uint64_t value, char* str, int len) {
    for(int i = 0; i < len; i++) {
        if((value & 0xf ) > 9) {
            str[i] = 'W' + (value & 0xf);
        } else {
            str[i] = '0' + (value & 0xf);
        }
        value >>= 4;
    }
    reverse(str, len);
    str[len] = '\0';
    return str;
}