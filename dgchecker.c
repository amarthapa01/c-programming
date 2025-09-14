#include <stdio.h>

int main() {
    char ch;
    printf("Enter a character: ");
    scanf("%c", &ch);

    if (ch >= '0' && ch <= '9') {
        printf("Yes, it is a digit.\n");
    } else {
        printf("No, it is not a digit.\n");
    }

    return 0;
}
