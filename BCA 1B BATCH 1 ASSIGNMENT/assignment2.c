#include <stdio.h>

int main() {
    char ch;
    int days;
    float rate, fine;

    // Taking input for initial, days overdue, and rate per day
    scanf("%c %d %f", &ch, &days, &rate);

    // Calculating the total fine
    fine = days * rate;

    // Printing the formatted receipt
    printf("Library Receipt\v");
    printf("Member Initial:%c\v", ch);
    printf("Days:%05d\v", days);
    printf("Fine:%.2f INR\n", fine);

    return 0;
}