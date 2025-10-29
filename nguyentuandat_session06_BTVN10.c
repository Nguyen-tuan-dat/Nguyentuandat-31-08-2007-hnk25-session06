#include <stdio.h>

int main() {
    int n;
    printf("Nhap mot so nguyen bat ky: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("So vua nhap la am. In tung chu so:\n");
        n = -n;
    } else {
        printf("So vua nhap la duong. In tung chu so:\n");
    }

    int temp = n, divisor = 1;
    while (temp >= 10) {
        temp /= 10;
        divisor *= 10;
    }
    temp = n;
    while (divisor > 0) {
        int digit = temp / divisor;
        printf("%d ", digit);
        temp %= divisor;
        divisor /= 10;
    }

    printf("\n");
    
    return 0;
}
