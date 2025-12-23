#include <iostream>
using namespace std;

int main() {
    int sayi, sayac = 0;
    cout << "sayi girin ";
    cin >> sayi;

    if (sayi == 0) sayac = 1;
    while (sayi != 0) {
        sayi /= 10;
        sayac++;
    }

    cout << sayac << " Basamakli";
    return 0;
}