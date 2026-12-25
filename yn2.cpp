#include <iostream>

void recursiveFunction(int n) {
    if (n > 0) {
        recursiveFunction(n - 1);
    }
}

int main() {
    for (int i = 1; i <= 10; i++) {
        recursiveFunction(i);
        std::cout << i << " ";
    }
    return 0;
}