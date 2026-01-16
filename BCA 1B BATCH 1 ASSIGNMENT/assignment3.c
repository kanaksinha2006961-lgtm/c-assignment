#include <stdio.h>

int main() {
    printf("Welcome to the Magicla Escape Show \n\n");
    printf("\\t -> This lines is tabbed!\t(Example)\n");
    printf("\\n -> This text appears on a new line.\nNext line here!\n");
    printf("\\\\ -> Prints a single backlash: \\\n");
    printf("\\\" -> Prints double quotes: \"Hello\"\n");
    printf("\\\' -> Prints single quotes: 'C'\n");
    printf("\\a -> You might hear a beep sound! \a\n");
    printf("\\b -> Backspace in action: ABC\bD\n");
    printf("\\r -> Carriage Return test\rNow at start!\n");
    printf("\\f -> From feed moves to next page (not always visible)\f");
    printf("\\v -> Vertical tab below \n\vMagic Below!\n");
    printf("\\? -> Prints a question mark safely: \?\n");
    printf("Thanku you for watching the Escape Show!\n");

    return 0;
}