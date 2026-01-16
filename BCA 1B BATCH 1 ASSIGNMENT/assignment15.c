//function to check weather a number is palindrome

#include <stdio.h>

int reverse_number(int n){
    int rev = 0;
    while (n != 0){
        rev = rev * 10 + (n % 10);
        n /= 10;
    }
    return rev;
}

int main(){
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num)
        printf("%d is a Palindrome.\n", num);
    else
        printf("%d is Not a Palindrome.\n", num);

    return 0;
}