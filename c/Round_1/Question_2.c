// Fix the bug without removing any statement

#include <stdio.h>

int add(int a, int b) {
    int sum = a + b;
}

int main() {
    int result = add(5, 3);
    printf("Result: %d\n", result);
    return 0;
}
