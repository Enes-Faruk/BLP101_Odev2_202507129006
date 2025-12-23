#include <iostream>
using namespace std;

int main() {
    double sayi1, sayi2;
    char islem;

    cout << "birinici sayiyi giriniz:  " <<endl;
    cin >> sayi1;
    cout << "ikinci sayiyi giriniz:  " << endl;
    cin >> sayi2;
    cout << "işlemi giriniz):  " << endl;
    cin >> islem;
    
    switch (islem) {
        case '+':
            cout << "sonuc: " << sayi1 + sayi2 << endl;
            break;
        case '-':
            cout << "sonuc: " << sayi1 - sayi2 << endl;
            break;
        case '*':
            cout << "sonuc: " << sayi1 * sayi2 << endl;
            break;
        case '/':
            if (sayi2 != 0) {
                cout << "sonuc: " << sayi1 / sayi2 << endl; // ikinci sayının sıfıra eşit olup olmadığını kontrol eder
            } else {
                cout << "hata: sıfıra bölme!" << endl; // sıfırsa uyarır
            }
            break;
        default:
            cout << "geçersiz işlem!" << endl; // 4 operatör dışında başka bir şey girildiğinde uyarır
    }

}