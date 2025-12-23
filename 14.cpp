#include <iostream>
using namespace std;

int main() {
    int taban, us;
    long sonuc = 1;

    cout << "taban ve Us girin ";
    cin >> taban >> us;

    
    for (int i = 0; i < us; i++) { // Üs sayısı kadar tabanı kendisiyle çarp
        sonuc *= taban;
    }

    cout << "sonuc " << sonuc;
    return 0;
}