// Why is this not printing the structs value.
// Fix this by only changing the main function.
// The Point struct must be used

#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int x;
    int y;
} Point;

int main() {
    Point* p;
    p->x = 10;
    p->y = 20;
    
    printf("Point: (%d, %d)\n", p->x, p->y);
    
    return 0;
}
