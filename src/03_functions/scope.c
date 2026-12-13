#include <stdio.h>

int a = 100;  // Global variable

void display()
{
    int b = 20;  // Local variable

    printf("Global variable = %d\n", a);
    printf("Local variable = %d\n", b);
}

int main()
{
    int c = 30;  // Local variable

    printf("Global variable = %d\n", a);
    printf("Main local variable = %d\n", c);

    display();

    return 0;
}