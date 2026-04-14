#include <stdio.h>
#include <string.h>

int main() {
    char s[205];
    scanf("%s", s);

    int i = 0;
    int firstWord = 1; // to avoid leading space

    while (i < strlen(s)) {
        // Check for "WUB"
        if (i + 2 < strlen(s) && 
            s[i] == 'W' && s[i+1] == 'U' && s[i+2] == 'B') {
            i += 3; // skip "WUB"
        } else {
            // Print space before word (not for first word)
            if (!firstWord) {
                printf(" ");
                firstWord = 1; // reset to avoid multiple spaces
            }

            // Print the word until next "WUB"
            while (i < strlen(s) && 
                  !(i + 2 < strlen(s) &&
                    s[i] == 'W' && s[i+1] == 'U' && s[i+2] == 'B')) {
                printf("%c", s[i]);
                i++;
                firstWord = 0; // we are inside a word
            }
        }
    }

    return 0;
}