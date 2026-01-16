#include <stdio.h>

int main() {
    int A, B;
    
    // Taking input for morning clouds (A) and evening clouds (B)
    scanf("%d %d", &A, &B);

    // Checking if evening clouds are at least 3 times the morning clouds
    if (B >= 3 * A) {
        printf("Rain");
    } else {
        printf("Dry");
    }

    return 0;
}