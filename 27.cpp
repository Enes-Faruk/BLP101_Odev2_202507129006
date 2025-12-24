#include <iostream>
using namespace std;

int main() {
    for (int i = 1; i <= 1000; i++) {
        int gecici = i, toplam = 0;
        
        while (gecici > 0) {
            int basamak = gecici % 10;
            toplam += basamak * basamak * basamak;
            gecici /= 10;
        }

        if (toplam == i) {
            cout << i << " ";
        }
    }
    return 0;
}