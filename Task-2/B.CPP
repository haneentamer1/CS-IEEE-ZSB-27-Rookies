#include <iostream>
using namespace std;

int main() {
    string s;
    cin >> s;

    int count = 0;

    for (int i = 1; i < s.length(); i++) {
        if (s[i] >= 'A' && s[i] <= 'Z') {
            count++;
        }
    }

    if (count == s.length() - 1) {
        for (int i = 0; i < s.length(); i++) {
            if (s[i] >= 'A' && s[i] <= 'Z')
                s[i] = s[i] + 32;
            else
                s[i] = s[i] - 32;
        }
    }

    cout << s;

    return 0;
}