#include <iostream>
using namespace std;

int main() {
    int sayi, ters = 0, orijinal;
    cout << "Sayi girin= ";
    cin >> sayi;
    
    orijinal = sayi;

    while (sayi > 0) {
        ters = ters * 10 + (sayi % 10);
        sayi /= 10;
    }

    if (orijinal == ters)
        cout << "Palindrom sayi";
    else
        cout << "Palindrom degil";
        
    return 0;
}