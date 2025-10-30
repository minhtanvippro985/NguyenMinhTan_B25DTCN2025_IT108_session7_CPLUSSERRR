#include <stdio.h>
int main() {
    int a, b;
    printf("type in a and b: ");
    scanf("%d %d", &a, &b);
    printf("so nguyen trong khoang [%d, %d] la:\n", a, b);
    for (int i = a; i <= b; i++) {
        if (i < 2) continue; // boqua
        int isnnumber = 1;
        for (int j = 2; j <= i / 2; j++) {
            if (i % j == 0) {
                isnnumber = 0; //khong
                break;
            }
        }
        if (isnnumber == 1)
            printf("%d ", i);
    }
    return 0;
}
