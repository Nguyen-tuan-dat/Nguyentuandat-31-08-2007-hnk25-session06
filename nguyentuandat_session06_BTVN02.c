#include <stdio.h>

int main() {
    int secret = 7;   // So bi mat 
    int guess;       

    do {
        printf("Nhap mot so bat ky : ");
        scanf("%d", &guess);

        if (guess != secret) {
            printf("Chuc ban may man hay thu lai!\n");
        }

    } while (guess != secret);  // Lap di lap lai den khi dung thi dung 

    printf("Hay qua , ban da doan dung roi !\n");

    return 0;
}
