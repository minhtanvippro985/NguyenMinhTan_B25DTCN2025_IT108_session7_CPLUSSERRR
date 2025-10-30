#include <stdio.h>
#include <math.h>

int main() {
    int n;
    printf("pos n: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("n NOT POS\n");
        return 0;
    }
    int found = 0;
    int limit = cbrt(n);
    for (int a = 0; a <= limit; a++) {
        for (int b = 0; b <= limit; b++) {
            if (a * a * a + b * b * b == n) {
                printf("(%d, %d)\n", a, b);
                found = 1;
            }
        }
    }
    if (!found) {
        printf("no pairs (a, b) \n");
    }

    return 0;
}
