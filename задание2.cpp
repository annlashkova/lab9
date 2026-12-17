#include <iostream>
#include <string>
using namespace std;

int main() {
    string text;
    cout << "Enter text: ";
    getline(cin, text);

    int count = 0;
    for (int i = 0; i < text.length(); i++) {
        if (text[i] >= 'a' && text[i] <= 'z') {
            count++;
        }
    }

    cout << "Count of lowercase letters: " << count << endl;

    return 0;
}