#include <iostream>
using namespace std;

int main() {
    int n, a = 0, b = 1, sonraki;
    cout << "terim sayisi (N) ";
    cin >> n;

    cout << a << " " << b << " ";

    for (int i = 2; i < n; i++) {
        sonraki = a + b;
        cout << sonraki << " ";
        a = b;
        b = sonraki;
    }
    return 0;
}