// Program 185: Check whether a number is an Armstrong number
#include <stdio.h>

int main()
{
    int num, original, temp, digit, sum = 0;

    printf("Enter a three-digit number: ");
    scanf("%d", &num);

    original = num;
    temp = num;

    while (temp > 0)
    {
        digit = temp % 10;
        sum += digit * digit * digit;
        temp /= 10;
    }

    if (original >= 0 && sum == original)
        printf("%d is an Armstrong number", original);
    else
        printf("%d is not an Armstrong number", original);

    return 0;
}
