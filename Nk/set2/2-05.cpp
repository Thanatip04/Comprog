#include <iostream>
#include <string>
using namespace std;

bool isPalindrome(string s) {
    int left = 0;
    int right = s.length();
    while (left < right) {
        if (s[left] != s[right-1]) {
            return false;
        }
        left++;
        right--;
    }
    return true;
}

int main() {
    string word;
    cin >> word;
    if (isPalindrome(word)) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }
    return 0;
}
