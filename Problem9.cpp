#include <iostream>

using namespace std;

int main() {
    int n;
    int count = 1;
    cout << "Enter the number:" << endl;
    cin >> n;
    while (count <= n) {
        cout << count << "*" << count << "=" << count * count << endl;
        count++;
    }

    return 0;
}