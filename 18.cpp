#include <iostream>
using namespace std;

int main() {
    int baslangic, bitis;
    cout << "baslangic ve bitis degerlerini girin ";
    cin >> baslangic >> bitis;

    for (int i = baslangic; i <= bitis; i++) {
        if (i % 5 == 0) {
            cout << i << " ";
        }
    }
    return 0;
}