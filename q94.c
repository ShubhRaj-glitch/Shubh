#include <stdio.h>

int main() {
    char str[300], word[100], longest[100] = "";
    int len = 0, maxLen = 0;
    fgets(str, sizeof(str), stdin);

    for (int i = 0; ; i++) {
        char ch = str[i];
        if (ch != ' ' && ch != '\n' && ch != '\0') {
            word[len++] = ch;
        } else {
            word[len] = '\0';
            if (len > maxLen) {
                maxLen = len;
                for (int k = 0; k <= len; k++)
                    longest[k] = word[k];
            }
            len = 0;
            if (ch == '\0')
                break;
        }
    }

    printf("%s\n", longest);
    return 0;
}
