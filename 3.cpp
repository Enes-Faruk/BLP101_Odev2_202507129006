#include <iostream>
using namespace std;

int main() {
    int sayi1;
    int sayi2;
    int sayi3;
    int enBuyuk;
    cout << "Birinci sayiyi giriniz" << endl;
    cin >> sayi1;
    cout << "Ikinci sayiyi giriniz" << endl;
    cin >> sayi2;
    cout << "Ucuncu sayiyi giriniz" << endl; 
    cin >> sayi3;
    if (sayi1 >= sayi2 && sayi1 >= sayi3) {
        enBuyuk = sayi1;
    } else if (sayi2 >= sayi1 && sayi2 >= sayi3) {
        enBuyuk = sayi2;
    } else {
        enBuyuk = sayi3;
    }
    cout << "En buyuk sayi: " << enBuyuk << endl;
    
    return 0;
}