#include <iostream>

int main() {
    int sum = 0;
    int count = 1;
    while (count <= 10) {
        sum += count;
        count++;
    }
    std::cout << sum << std::endl;
    return 0;
}