#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "N sayisini giriniz: ";
    cin >> n;

    
    for (int i = 1; i <= n; i++) { //i'yi 1'den başlat ve n'ye kadar devam ettir
        cout << i << " ";
    }
    return 0;
}