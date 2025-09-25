#include <stdio.h>
int main() {
    char char1, char2;
    printf("Enter first character: ");
    scanf(" %c", &char1);
    printf("Enter second character: ");
    scanf(" %c", &char2);
    if (char1 == char2) {
        printf("The characters '%c' and '%c' are equal.\n", char1, char2);
    } else {
        printf("The characters '%c' and '%c' are not equal.\n", char1, char2);
    }
    return 0;
}
