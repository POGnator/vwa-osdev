#include <stddef.h>
#include <string.h>

char* itoa(int value, char* str, int base) {
            int div = 1;
            int i = 0;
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
            int len = strlen(str);
            for (int i = 0, j = len - 1; i <= j; i++, j--) {
                char c = str[i];
                str[i] = str[j];
                str[j] = c;
            }
    return str;
}