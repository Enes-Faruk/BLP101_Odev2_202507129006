#include <iostream>
using namespace std;
int main() {
    int alisTutari;
    cout << "Alisveris tutarini giriniz: ";
    cin >> alisTutari;
    double odemeTutari;
    if (alisTutari >= 200) {
        odemeTutari = alisTutari * 0.8;
        cout << "odenecek tutar : " << odemeTutari << "tl (20% indirim)" << endl;
    } else if (alisTutari >= 100) {
        odemeTutari = alisTutari * 0.9;
        cout << "odenecek tutar : " << odemeTutari << "tl (10% indirim)" << endl;
    } else {
        odemeTutari = alisTutari;
        cout << "odenecek tutar : " << odemeTutari << "tl (indirim yok)" << endl;
    }

    return 0;
}