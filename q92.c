#include <stdio.h>

int main() {
    char str[200];
    int seen[26] = {0};
    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
        char ch = str[i];
        if (ch >= 'a' && ch <= 'z') {
            if (seen[ch - 'a']) {
                printf("%c\n", ch);
                return 0;
            }
            seen[ch - 'a'] = 1;
        }
    }

    printf("No repeating character\n");
    return 0;
}
