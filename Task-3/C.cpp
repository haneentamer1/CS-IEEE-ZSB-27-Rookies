#include <iostream>
#include <iomanip>
using namespace std;

double withdraw(int X, double Y) {
    if (X % 5 == 0 && X + 0.5 <= Y) {
        return Y - X - 0.5;
    }
    return Y;
}

int main() {
    int X;
    double Y;
    cin >> X >> Y;
    cout << fixed << setprecision(2) << withdraw(X, Y) << endl;
    return 0;
}