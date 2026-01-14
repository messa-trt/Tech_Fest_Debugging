// When you enter something like "John Doe", it only reads "John".
// Make it so that is read the entire name, also the age is not read correctly.
#include <stdio.h>

int main() {
    char name[20];
    int age;
    
    printf("Enter your name: ");
    scanf("%s", name);
    
    printf("Enter your age: ");
    scanf("%d", &age);
    
    printf("Hello %s, you are %d years old\n", name, age);
    return 0;
}
