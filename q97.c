#include <stdio.h>

int main() {
    char name[200];
    fgets(name, sizeof(name), stdin);

    int newWord = 1;
    for (int i = 0; name[i] != '\0' && name[i] != '\n'; i++) {
        if (name[i] == ' ') {
            newWord = 1;
        } else if (newWord) {
            char ch = name[i];
            if (ch >= 'a' && ch <= 'z')
                ch -= 32;
            printf("%c.", ch);
            newWord = 0;
        }
    }
    printf("\n");
    return 0;
}
