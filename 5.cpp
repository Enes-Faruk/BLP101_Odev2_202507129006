#include <iostream>
using namespace std;

int main() {
    int sayi;
    cout << "sayi giriniz" << endl;
    cin >> sayi;
    if (sayi % 3 == 0 && sayi % 7 == 0) {
        cout << "Mukemmel kat" << endl;
    } else if (sayi % 3 == 0 || sayi % 7 == 0) {
        cout << "Kismi kat" << endl;
    } else
        cout << "Bolunemez" << endl;
    return 0;
}
