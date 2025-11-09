#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool parse_curly(const char *expr, int *index);
bool parse_square(const char *expr, int *index);

bool is_valid_expression(const char *expr) {
    int index = 0;
    while (expr[index] != '\0') {
        if (expr[index] == '{') {
            if (!parse_curly(expr, &index)) return false;
        } else if (expr[index] == '[') {
            if (!parse_square(expr, &index)) return false;
        } else if (expr[index] == '}' || expr[index] == ']') {
            return false;
        }
        index++;
    }
    return true;
}

bool parse_curly(const char *expr, int *index) {
    (*index)++;
    while (expr[*index] != '\0') {
        if (expr[*index] == '}') {
            return true;
        } else if (expr[*index] == '{') {
            if (!parse_curly(expr, index)) return false;
        } else if (expr[*index] == '[') {
            if (!parse_square(expr, index)) return false;
        }
        (*index)++;
    }
    return false;
}

bool parse_square(const char *expr, int *index) {
    (*index)++;
    while (expr[*index] != '\0') {
        if (expr[*index] == ']') {
            return true;
        } else if (expr[*index] == '[') {
            if (!parse_square(expr, index)) return false;
        } else if (expr[*index] == '{') {
            if (!parse_curly(expr, index)) return false;
        }
        (*index)++;
    }
    return false;
}

int main() {
    char expression[256];

    printf("Enter an expression with [] and {}: ");
    scanf("%255s", expression);

    if (is_valid_expression(expression)) {
        printf("The expression is valid.\n");
    } else {
        printf("The expression is invalid.\n");
    }
    return 0;
}