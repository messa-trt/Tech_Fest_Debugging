//The out put of this code should be 15. But it is unpredictabel
//Fix the bug.

#include <stdio.h>

int main() {
    int sum;
    for(int i = 1; i <= 5; i++) {
        sum = sum + i;
    }
    printf("Sum: %d\n", sum);
    return 0;
}
