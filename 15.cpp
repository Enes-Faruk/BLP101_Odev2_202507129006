#include <iostream>
using namespace std;

int main() {
    int adet;
    double toplam = 0, sayi;
    cout << "Kac adet sayi girecen ";
    cin >> adet;

    for (int i = 0; i < adet; i++) {
        cout << i + 1 << ". sayiyi girin ";
        cin >> sayi;
        toplam += sayi;
    }

    cout << "ortalama " << toplam / adet;
    return 0;
}