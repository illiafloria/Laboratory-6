#include <stdio.h>
#include <string.h>
void invert(char s[])
{
    int i, j = 0, n = strlen(s);
    for (i = 0; i < n; i++) {
        if (s[i] == '0')
            s[i] = '1';
        else
            s[i] = '0';
    }
    while (s[j] == '0')
        j++;
    if (j == n) {
        s[0] = '0';
        s[1] = '\0';
        return;
    }
    for (i = 0; s[j] != '\0'; i++, j++)
        s[i] = s[j];
    s[i] = '\0';
}
int main()
{
    char num[100];
    printf("Введіть двійкове число: ");
    scanf("%99s", num);
    invert(num);
    printf("Результат: %s\n", num);
    return 0;
}