#include <stdio.h>

int main() {
    int number, originalNumber, reversedNumber = 0, digit;

    printf("positive : ");
    scanf("%d", &number);

    if (number <= 0) {
        printf("enter a positive integer\n");
        return 0;
    }
    originalNumber = number;
    while (number > 0) {
        digit = number % 10;                  
        reversedNumber = reversedNumber * 10 + digit;
        number = number / 10;                  
    }
    if (reversedNumber == originalNumber) {
        printf("%d is a palindrome number.\n", originalNumber);
    } else {           //sosanh
        printf("%d is not a palindrome number.\n", originalNumber);   
    }

    return 0;
}
