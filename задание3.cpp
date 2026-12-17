#include <iostream>
#include <string>
using namespace std;

int main() {
    string text;
    cout << "Enter text: ";
    getline(cin, text);

    for (int i = 0; i < text.length(); i++) {
        if (text[i] == 's') {
            text[i] = 'S';
        }
    }

    cout << "Result: " << text << endl;

    return 0;
}