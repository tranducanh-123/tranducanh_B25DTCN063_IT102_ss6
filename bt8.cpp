#include <stdio.h>

int main() {
    int a, b, temp, ucln, bcnn;
    int x, y;
    printf("Nhap hai so nguyen duong: ");
    scanf("%d %d", &a, &b);

    if (a <= 0 || b <= 0) {
        printf("Loi: chi duoc nhap so nguyen duong!\n");
        return 0;
    }

    x = a;
    y = b;

    while (b != 0) {
        temp = a % b;
        a = b;
        b = temp;
    }

    ucln = a;                
    bcnn = (x * y) / ucln;
    printf("Boi chung nho nhat (BCNN) cua %d va %d la: %d\n", x, y, bcnn);

    return 0;
}

