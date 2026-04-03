#include <stdio.h>
#include <string.h>
int main() {
    char name[50];
    printf("Enter your name: ");
    fgets(name, 50, stdin);
    printf("Hello, %s!\n", name);
    return 0;
}
printf("You are in EXPERIMENTAL branch\n");