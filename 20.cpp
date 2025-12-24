#include <iostream>
using namespace std;

int main() {
    int sayi;
    cout << "Sayi girin ";
    cin >> sayi;

    for (int i = 1; i <= sayi; i++) {
        if (sayi % i == 0) {
            cout << i << " ";
        }
    }
    return 0;
}