#include <iostream>
using namespace std;

int main() {
    int sayi;
    long faktoriyel = 1;
    
    cout << "hangi sayinin faktoriyelini alcan ";
    cin >> sayi;

    for (int i = 1; i <= sayi; i++) {
        faktoriyel *= i;
    }

    cout << "sonuc: " << faktoriyel;
    return 0;
}