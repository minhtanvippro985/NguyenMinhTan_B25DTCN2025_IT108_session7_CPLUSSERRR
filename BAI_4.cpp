#include <stdio.h>

int main() {
    int m, n;
    printf("please insert yo length here: ");
    scanf("%d", &m);
    printf("please insert yo width here: ");
    scanf("%d", &n);
    for (int i = 1; i <= m; i++) { //doNG
        for (int j = 1; j <= n; j++) { //cot
            printf("*");
        }
        printf("\n"); //XUONGGGGG
    }
    return 0;
}
