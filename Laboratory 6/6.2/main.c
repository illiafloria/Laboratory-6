#include <stdio.h>
#include <string.h>
void povtory(char s[])
{
    int count[256] = {0};
    int i, c, k = 0;
    for (i = 0; s[i] != '\0'; i++) {
        c = s[i];
        if (c >= 'A' && c <= 'Z')
            c = c + 32;
        if (c >= 0)
            count[c]++;
    }
    for (i = 0; s[i] != '\0'; i++) {
        c = s[i];
        if (c >= 'A' && c <= 'Z')
            c = c + 32;
        if (c > ' ' && count[c] > 1) {
            printf("'%c' - %d раз(и)\n", c, count[c]);
            count[c] = 0;
            k++;
        }
    }
    if (k == 0)
        printf("Повторюваних символів немає\n");
}
int main()
{
    char str[200];
    printf("Введіть рядок: ");
    fgets(str, 200, stdin);
    str[strcspn(str, "\n")] = '\0';
    povtory(str);
    return 0;
}