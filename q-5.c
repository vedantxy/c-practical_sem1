//q-5 read three integers and use an if-else-if ladder to  determine and the largest among the three numbers

#include <stdio.h>

int main() {
    int a, b, c;

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a > b && a > c) {
        printf("Largest number = %d\n", a);
    }
    else if (b > a && b > c) {
        printf("Largest number = %d\n", b);
    }
    else if (c > a && c > b) {
        printf("Largest number = %d\n", c);
    }
    else {
        printf("Two or more numbers are equal and largest.\n");
    }

    return 0;
}

