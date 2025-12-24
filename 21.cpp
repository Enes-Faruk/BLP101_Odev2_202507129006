#include <iostream>
using namespace std;

int main() {
    int sayi, toplam = 0;
    cout << "sayi girin ";
    cin >> sayi;

    
    for (int i = 1; i < sayi; i++) {
        if (sayi % i == 0) {
            toplam += i;
        }
    }

    if (toplam == sayi)
        cout << "mukemmel sayi";
    else
        cout << "mukemmel degil";
        
    return 0;
}