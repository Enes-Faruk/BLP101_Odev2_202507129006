#include <iostream>
using namespace std;

int main() {
    int sayi, ters = 0;
    cout << "Sayi girin= ";
    cin >> sayi;

    while (sayi > 0) {
        int kalan = sayi % 10;
        ters = ters * 10 + kalan;
        sayi /= 10;
    }

    cout << "Tersi= " << ters;
    return 0;
}