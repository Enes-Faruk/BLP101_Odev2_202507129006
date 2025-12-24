#include <iostream>
using namespace std;

int main() {
    int sayi;
    bool asalMi = true;

    cout << "sayi girin ";
    cin >> sayi;

    if (sayi < 2) asalMi = false; // 2'den küçükler asal değildir

    for (int i = 2; i < sayi; i++) { // 2'den başlayarak sayi değişkenine kadar olan sayılarla bölünebilirlik kontrolü
        if (sayi % i == 0) { 
            asalMi = false;
            break;
        }
    }

    if (asalMi)
        cout << "sayi asaldir";
    else
        cout << "sayi asal degildir";

    return 0;
}