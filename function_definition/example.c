#include <stdio.h>

// 1. Function definition
int addNumbers(int a, int b) {
    int sum = a + b;
    return sum; // Returns an integer value
}

int main() {
    int result;

    // 2. Calling the function
    result = addNumbers(5, 7);

    printf("The sum is: %d\n", result);
    return 0;
}

