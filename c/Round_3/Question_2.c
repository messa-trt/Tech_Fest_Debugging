//What's wrong? Memory management issue causes a crash or undefined behavior.
//Hint: You're modifying the pointer with numbers++. When you try to free it, 
//what address are you actually freeing? Save the original pointer address.

#include <stdio.h>
#include <stdlib.h>

int main() {
    int* numbers = (int*)malloc(5 * sizeof(int));
    
    for(int i = 0; i < 5; i++) {
        *numbers = i * 10;
        numbers++;
    }
    
    free(numbers);
    
    return 0;
}
