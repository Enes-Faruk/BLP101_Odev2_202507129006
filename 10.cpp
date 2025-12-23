#include <iostream>
using namespace std;

int main() {
    int x, y;
    cout << "x ve y giriniz ";
    cin >> x >> y;

    if (x > 0 && y > 0)
        cout << "1. Bolge"; //sağ üst
    else if (x < 0 && y > 0)
        cout << "2. Bolge"; //sol üst
    else if (x < 0 && y < 0)
        cout << "3. Bolge"; //sol alt
    else if (x > 0 && y < 0)
        cout << "4. Bolge"; //sağ alt
    else
        cout << "Orijin";

    return 0;
}