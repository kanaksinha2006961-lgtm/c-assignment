// Calculate the sum of all positive divisors of n
#include <stdio.h>

int main() {
    int n, i;
    int sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++){
        if(n % i == 0){
            sum+= i;
        }
    }
    printf("Sum of Divisor = %d\n", sum);

    return 0;
}