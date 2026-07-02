#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];
    
    printf("Enter string: ");
    scanf("%s", str);

    int n = strlen(str);

    for (int i = 0; i < n; i++) {
        int count = 1;

      
        while (i < n - 1 && str[i] == str[i + 1]) {
            count++;
            i++;
        }

      
        printf("%c", str[i]);

        printf("%d", count);
    }

    printf("\n");
    return 0;
}