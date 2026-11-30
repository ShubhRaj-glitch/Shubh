#include <stdio.h>
#include <string.h>

int main() {
    char a[200], b[200], doubled[400];

    scanf("%199s", a);
    scanf("%199s", b);

    strcpy(doubled, a);
    strcat(doubled, a);

    if (strlen(a) == strlen(b) && strstr(doubled, b) != NULL)
        printf("Rotation\n");
    else
        printf("Not rotation\n");
    return 0;
}
