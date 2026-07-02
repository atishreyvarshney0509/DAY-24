#include <stdio.h>
#include <string.h>

int main() {
    char str[2000];
    char word[200], longest[200];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    int i = 0, j = 0, maxLen = 0;

    while (1) {
    
        j = 0;
        while (str[i] != ' ' && str[i] != '\0' && str[i] != '\n') {
            word[j++] = str[i++];
        }
        word[j] = '\0';

        
        if (j > maxLen) {
            maxLen = j;
            strcpy(longest, word);
        }

        if (str[i] == '\0' || str[i] == '\n')
            break;

        i++; 
    }

    printf("Longest word: %s\n", longest);

    return 0;
}