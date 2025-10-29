#include <stdio.h>
#include <math.h>

int main() {
    int N, i, sum;

    printf("Nhap N = ");        
    scanf("%d", &N);

    if (N < 1 ) {
        printf("Vui long nhap mot so nguyen duong!\n");
        return 1;
    }
    for (i = 1; i <= N; i++) {
        sum += i;
    }

   printf("Tong = %d\n", sum);

    return 0;

}
