#include <stdio.h>

int main() {
    char name[50];

    printf("Enter your name: ");
    scanf("%49s", name);   // read user input safely (up to 49 chars)

    printf("Hello, %s! Nice to meet you.\n", name);

    return 0;
}
