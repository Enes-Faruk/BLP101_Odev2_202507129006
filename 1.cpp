#include <iostream>
using namespace std;

int main() {
    int sayi;
    cout << "Sayi giriniz" << endl;
    cin >> sayi;
    if (sayi > 0) {
        cout << "Pozitif sayi" << endl;
    } else if (sayi < 0) {
        cout << "Negatif sayi" << endl;
    } else {
        cout << "Nötr sayi" << endl;
    }
    return 0;
}