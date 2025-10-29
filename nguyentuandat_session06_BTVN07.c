#include <stdio.h>
#include <math.h>

int main() {
    int i, j, temp;
    printf("Nhap so nguyen duong a: ");
    scanf("%d", &i);
    printf("Nhap so nguyen duong b: ");
    scanf("%d", &j);

    if (i <= 0 || j <= 0) {
        printf("Vui long nhap hai so nguyen duong!\n");
        return 0;
    }

    int x = i, y = j;
    while (y != 0) {
        temp = x % y;
        x = y;
        y = temp;
    }
    printf("Uoc chung lon nhat (UCLN) cua %d va %d la: %d\n", i, j, x);

    return 0;
}
