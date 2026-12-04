#include <iostream>
#include <string>
using namespace std;

string smaller(int a, int b) {
    string s1 = string(b, '0' + a);
    string s2 = string(a, '0' + b);
    if (s1 < s2) {
        return s1;
    }
    return s2;
}

int main() {
    int a, b;
    cin >> a >> b;
    cout << smaller(a, b) << endl;
    return 0;
}