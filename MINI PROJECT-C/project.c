#include <stdio.h>

int main() {
    int num, a, b, c, sum;

    printf("Enter a 3-digit number: ");
    scanf("%d", &num);

    if (num < 100 || num > 999) {
        printf("Please enter a valid 3-digit number.\n");
    } else {
        a = num / 100;          // hundreds digit
        b = (num / 10) % 10;    // tens digit
        c = num % 10;           // units digit

        sum = (a * a * a) + (b * b * b) + (c * c * c);

        if (sum == num)
            printf("%d is an Armstrong number.\n", num);
        else
            printf("%d is not an Armstrong number.\n", num);
    }

    return 0;
}