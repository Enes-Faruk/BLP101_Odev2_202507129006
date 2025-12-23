#include <iostream>
using namespace std;

int main() {
    int sayi;
    cout << "Sayi giriniz" << endl;
    cin >> sayi;
    if (sayi % 2 == 0) {
        cout << "Cift sayi" << endl;
    } else {
        cout << "Tek sayi" << endl;
    }
    return 0;
}