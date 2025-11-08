#include <stdio.h>

int checkOpen(const char str[], int index);
int checkClose(const char str[], int index);

int checkOpen(const char str[], int index) {
    if (str[index] == '\0')
        return 0;
    if (str[index] == '(')
        return 1 + checkClose(str, index + 1);
    
    return checkOpen(str, index + 1);
}

int checkClose(const char str[], int index) {
    if (str[index] == '\0')
        return -1;
    if (str[index] == ')')
        return checkOpen(str, index + 1) - 1;
    
    return checkClose(str, index + 1);
}

int main() {
    char str[100];
    printf("Enter a string of parentheses: ");
    scanf("%99s", str);
    
    if (checkOpen(str, 0) == 0)
        printf("The parentheses are balanced.\n");
    else
        printf("The parentheses are not balanced.\n");
    return 0;
}
