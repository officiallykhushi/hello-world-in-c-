#include <stdio.h>

int main() {
    char text[200];

    printf("hello world\n");

    printf("Write anything you want: ");
    fgets(text, sizeof(text), stdin);

    printf("You wrote: %s", text);

    return 0;
}
