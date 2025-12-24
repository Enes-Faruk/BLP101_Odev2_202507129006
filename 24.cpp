#include <iostream>
using namespace std;

int main() {
    int s1, s2, ebob = 1;
    cout << "iki sayi girin ";
    cin >> s1 >> s2;

    int kucukSayi = (s1 < s2) ? s1 : s2;

    for (int i = 1; i <= kucukSayi; i++) {
        if (s1 % i == 0 && s2 % i == 0) {
            ebob = i;
        }
    }
    cout << "EBOB: " << ebob;
    return 0;
}