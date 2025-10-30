#include <stdio.h>
#include <math.h>

int main() {
    int swagger;
    printf("enter 3 digit numb ");
    scanf("%d", &swagger);
    int hundreds = swagger / 100; //hangtram
    int tens = (swagger / 10) % 10; //hangchuc
    int ones = swagger % 10; //donvi
    int result = pow(hundreds, 3) + pow(tens, 3) + pow(ones, 3);
    if (result == swagger) {
        printf("%d is armstrong\n", swagger);
    } 
    else {
        printf("%d is not armstrong.\n", swagger);
    }

    return 0;
}
