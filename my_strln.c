#include <stdio.h>

int my_strlen(const char *str) {
    int length = 0;
    while (str[length] != '\0') {
        length++;
    }
    return length;
}

int main() {
    char s[] = "hgjkjfs";
    int length = my_strlen(s);
    printf("The length of the string is: %d\n", length);
    return 0;
}