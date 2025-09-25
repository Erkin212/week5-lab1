#include <iostream>

int main() {
    int count = 10;
    int num;
    std::cout << "n = ";
    std::cin >> num;
    while (count <= num) {
        std::cout << count << std::endl;
        count += 10;
    }
}