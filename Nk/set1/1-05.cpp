#include <iostream>
#include <string>
using namespace std;

int main() {
    string text;
    getline(cin, text);
    int vowels = 0, upper = 0;
    int i = 0;
    while (i < text.size()) {
        char c = text[i];
        char lc = tolower(c);
        if (lc == 'a' || lc == 'e' || lc == 'i' || lc == 'o' || lc == 'u') {
            vowels++;
        }
        if (c >= 'A' && c <= 'Z') {
            upper++;
        }
        i++;
    }
    cout << "Vowels = " << vowels << endl;
    cout << "Uppercase = " << upper << endl;
    return 0;
}
