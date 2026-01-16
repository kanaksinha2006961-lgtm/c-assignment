#include <stdio.h>
int main() {
    int L;
    scanf("%d", &L);

    switch (L) {
        case 1:
            printf("5");
            break;
        case 2:
            printf("10");
            break;
        case 3:
            printf("15");
            break;
        case 4:
            printf("20");
            break;
        default:
            printf("Invalid Level!");
    }
    return 0;
}