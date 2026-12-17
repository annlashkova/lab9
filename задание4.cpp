#include <iostream>
#include <string>
using namespace std;

int main() {
    string text;
    cout << "Enter text: ";
    getline(cin, text);

    int count = 0;
    for (char c : text) {
        if (c == 'r') {
            count++;
        }
    }

    cout << "Count of r: " << count << endl;

    return 0;
}