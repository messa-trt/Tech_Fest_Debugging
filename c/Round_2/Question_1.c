// Why is this printing a garbage value.
// Make it so that it properly prints the array as a single string.

#include <stdio.h>
#include <string.h>

int main() {
    char name[5] = {'A', 'l', 'i', 'c', 'e'};
    printf("Name: %s\n", name);
    printf("Length: %d\n", strlen(name));
    return 0;
}
