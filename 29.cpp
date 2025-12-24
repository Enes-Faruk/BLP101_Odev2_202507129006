#include <iostream>
#include <string>
using namespace std;

int main() {
    int sayi;
    string binary = ""; 
    
    cout << "Sayi giriniz= ";
    cin >> sayi;

    if(sayi == 0) cout << "0";

    while (sayi > 0) {
        binary = to_string(sayi % 2) + binary; 
        sayi /= 2;
    }

    cout << binary;
    return 0;
}