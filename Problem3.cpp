#include <iostream>

int main() {
    int count = 0;
    while (count < 100) {
        count += 1;
        if (count % 5 == 0) {

        }
        else {
            std::cout << count << std::endl;
        }
    }

    return 0;
}