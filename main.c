#include <stdio.h>


long long ctd(char* number, int base);
long long calculateSecret(int x_values[], long long y_values[], int total_points);

int main() {
    printf("Hashira Assignment Solution\n");
    printf("===========================\n\n");
    
    printf("Test Case 1:\n");
    
    int x1[] = {1, 2, 3};
    long long y1[3];
    
    y1[0] = ctd("4", 10);
    y1[1] = ctd("111", 2);
    y1[2] = ctd("12", 10);
    
    printf("Points after conversion:\n");
    for (int i = 0; i < 3; i++) {
        printf("(%d, %lld)\n", x1[i], y1[i]);
    }
    
    long long secret1 = calculateSecret(x1, y1, 3);
    printf("Secret: %lld\n\n", secret1);
    
    
    printf("Test Case 2:\n");
    
    int x2[] = {1, 2, 3, 4, 5, 6, 7};
    long long y2[7];
    
    
    y2[0] = ctd("13444211440455345511", 6);
    y2[1] = ctd("aed7015a346d635", 15);
    y2[2] = ctd("6aeeb69631c227c", 15);
    y2[3] = ctd("e1b5e05623d881f", 16);
    y2[4] = ctd("316034514573652620673", 8);
    y2[5] = ctd("2122212201122002221120200210011020220200", 3);
    y2[6] = ctd("20120221122211000100210021102001201112121", 3);
    
    printf("Using 7 points for calculation\n");
    long long secret2 = calculateSecret(x2, y2, 7);
    printf("Secret: %lld\n", secret2);
    
    return 0;
}