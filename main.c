#include <stdio.h>

int main(void)
{
    char text[200];
    int length = 0;

    printf("Enter a string: ");
    fgets(text, sizeof(text), stdin);

    while (text[length] != '\0' && text[length] != '\n') {
        length++;
    }

    printf("Length of the string: %d\n", length);
    return 0;
}