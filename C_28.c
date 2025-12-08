#include <stdio.h>

int main() {
    int num, isPerfect = 0, i, sum = 0;
    
    printf("Enter a number: ");
    scanf("%d", &num);
    
    for (i = 1; i < num; i++) {
        if (num % i == 0)
            sum += i;
    }
    
    if (sum == num)
        printf("%d is a perfect number\n", num);
    else
        printf("%d is not a perfect number\n", num);
    
    return 0;
}
