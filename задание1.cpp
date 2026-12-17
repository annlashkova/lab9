#include <iostream>
using namespace std;

int main() {
    char c;
    cout << "Enter symbol: ";
    cin >> c;

    if (c == 'S' || c == 'R') {
        cout << "Yes" << endl;
    }
    else {
        cout << "No" << endl;
    }

    return 0;
}