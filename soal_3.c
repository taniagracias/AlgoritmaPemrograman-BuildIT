#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    char input[1005]; 
    char *words[305]; 
    int wordCount = 0;

    fgets(input, sizeof(input), stdin);
    input[strcspn(input, "\n")] = 0; 

    char *token = strtok(input, " ");
    while (token != NULL) {
        int duplicate = 0;
        for (int i = 0; i < wordCount; i++) {
            if (strcmp(words[i], token) == 0) {
                duplicate = 1;
                break;
            }
        }

        if (!duplicate) {
            words[wordCount] = token;
            wordCount++;
        }

        token = strtok(NULL, " ");
    }

    for (int i = 0; i < wordCount; i++) {
        if (i > 0) printf(" ");
        printf("%s", words[i]);
    }
    printf("\n");

    return 0;
}