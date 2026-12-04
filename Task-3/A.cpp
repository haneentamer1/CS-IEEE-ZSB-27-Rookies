#include <iostream>
using namespace std;

int attacks(int H, int A) {
    return (H + A - 1) / A;
}

int main() {
    int H, A;
    cin >> H >> A;
    cout << attacks(H, A) << endl;
    return 0;
}