#include <stdio.h>

int main() {
    int num, i;
    
    printf("Enter a number: ");
    scanf("%d", &num);
    
    printf("Odd numbers up to %d: ", num);
    for (i = 1; i <= num; i += 2) {
        printf("%d ", i);
    }
    printf("\n");
    
    return 0;
}
