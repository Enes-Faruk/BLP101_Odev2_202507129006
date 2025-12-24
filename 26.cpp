#include <iostream>
using namespace std;

int main() {
    int sayi;
    cout << "Pozitif bir sayi giriniz= ";
    cin >> sayi;

    while (sayi != 1) {
        cout << sayi << " > ";
        if (sayi % 2 == 0)
            sayi /= 2;
        else
            sayi = 3 * sayi + 1;
    }
    cout << "1";
    return 0;
}