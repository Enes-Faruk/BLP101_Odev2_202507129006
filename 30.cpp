#include <iostream>
using namespace std;

int main() {
    int sayi, bolen = 2;
    cout << "Sayi giriniz= ";
    cin >> sayi;

    cout << "Asal carpanlar= ";
    while (sayi > 1) {
        if (sayi % bolen == 0) {
            cout << bolen << " ";
            sayi /= bolen; // Bölündüyse sayıyı küçült
        } else {
            bolen++; // Bölünmüyorsa böleni artır
        }
    }
    return 0;
}