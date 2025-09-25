#include <iostream>

using namespace std;
int main() {
    int num;
    int count = 2;
    cout << "Enter a number: ";
    cin >> num;
    while (count < sqrt(num) ) {
        count += 1;
    }
    if (num % count == 0) {
        cout << "Number is not prime" << endl;
    }
    else {
        cout << "Number is prime" << endl;
    }

    return 0;
}