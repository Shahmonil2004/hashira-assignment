#include <string.h>

int getDigitValue(char c) {
    if (c >= '0' && c <= '9') return c - '0';
    if (c >= 'a' && c <= 'z') return c - 'a' + 10;
    if (c >= 'A' && c <= 'Z') return c - 'A' + 10;
    return 0;
}

long long ctd(char* number, int base) {
    long long result = 0;
    long long multiplier = 1;
    int length = strlen(number);
    
    for (int i = length - 1; i >= 0; i--) {
        int digit = getDigitValue(number[i]);
        result += digit * multiplier;
        multiplier *= base;
    }
    
    return result;
}