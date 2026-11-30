#include <stdio.h>

int main() {
    char a[200], b[200];
    int count[26] = {0}, anagram = 1;

    fgets(a, sizeof(a), stdin);
    fgets(b, sizeof(b), stdin);

    for (int i = 0; a[i] != '\0'; i++) {
        char ch = a[i];
        if (ch >= 'A' && ch <= 'Z') ch += 32;
        if (ch >= 'a' && ch <= 'z') count[ch - 'a']++;
    }
    for (int i = 0; b[i] != '\0'; i++) {
        char ch = b[i];
        if (ch >= 'A' && ch <= 'Z') ch += 32;
        if (ch >= 'a' && ch <= 'z') count[ch - 'a']--;
    }
    for (int i = 0; i < 26; i++) {
        if (count[i] != 0)
            anagram = 0;
    }

    printf(anagram ? "Anagrams\n" : "Not anagrams\n");
    return 0;
}
