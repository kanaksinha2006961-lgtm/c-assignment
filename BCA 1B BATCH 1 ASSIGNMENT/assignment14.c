//fuction to reverse a number

#include <stdio.h>

int reverse(int num){
    int rev = 0, digit;
    while (num > 0){
        digit = num % 10;
        rev = rev * 10 + digit;
        num /= 10;
    }
    return rev;
}

int main(){
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Reversed number: %d", reverse(num));

    return 0;
}