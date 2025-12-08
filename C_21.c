#include <stdio.h>

int main() {
    int num, i, pow = 1;
    
    printf("Enter a number: ");
    scanf("%d", &num);
    
    for (i = 0; i < 5; i++) {
        pow *= num;
    }
    
    printf("%d to the power 5: %d\n", num, pow);
    
    return 0;
}
