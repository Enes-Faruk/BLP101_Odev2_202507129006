#include <iostream>
using namespace std;

int main() {
    int vize;
    int final;
    double ortalama;
    cout << "Vize notunu giriniz: ";
    cin >> vize;
    cout << "Final notunu giriniz: ";
    cin >> final;
    ortalama = vize * 0.4 + final * 0.6;
    cout << "Ortalama: " << ortalama << endl;
    if (ortalama >= 90) {
        cout << "Harf notu: AA" << endl;
    } else if (ortalama >= 85) {
        cout << "Harf notu: BA" << endl;
    } else if (ortalama >= 80) {
        cout << "Harf notu: BB" << endl;
    } else if (ortalama >= 50) {
        cout << "Gecer" << endl;
    } else {
        cout << "Kaldi" << endl;

    }
    return 0;

}