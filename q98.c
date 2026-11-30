#include <stdio.h>

int main() {
    char name[200];
    fgets(name, sizeof(name), stdin);

    int len = 0;
    while (name[len] != '\0' && name[len] != '\n')
        len++;

    int last = len - 1;
    while (last >= 0 && name[last] == ' ')
        last--;
    len = last + 1;
    int surname = last;
    while (surname > 0 && name[surname - 1] != ' ')
        surname--;

    int newWord = 1;
    for (int i = 0; i < surname; i++) {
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

    if (surname > 0)
        printf(" ");
    for (int i = surname; i < len; i++)
        printf("%c", name[i]);
    printf("\n");
    return 0;
}
