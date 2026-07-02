#include <stdio.h>
#include <string.h>

#define MAX 256

int main() {
    char str[1000];
    int visited[MAX] = {0};

    printf("Enter string: ");
    scanf("%s", str);

    printf("Result: ");

    for (int i = 0; str[i] != '\0'; i++) {
        if (!visited[(unsigned char)str[i]]) {
            printf("%c", str[i]);
            visited[(unsigned char)str[i]] = 1;
        }
    }

    printf("\n");
    return 0;
}