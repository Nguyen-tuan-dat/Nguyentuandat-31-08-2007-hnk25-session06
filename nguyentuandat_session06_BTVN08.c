#include <stdio.h>

int main() {
    int a, b, x, y, temp;

    printf("Nhap hai so nguyen duong: ");
    scanf("%d%d", &a, &b);

    x = a;
    y = b;

    while (b != 0) {
        temp = a % b;
        a = b;
        b = temp;
    }

    printf("Boi chung nho nhat (BCNN) la: %d\n", (x * y) / a);
    return 0;
}
