#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "N degerini girin ";
    cin >> n;

    cout << "Sayi\tKare\tKup\n"; // \t tab boşluğu bırakır
    for (int i = 1; i <= n; i++) {
        cout << i << "\t" << i * i << "\t" << i * i * i << endl; // ilk i sayinin kendisi, ikinci i sayinin karesi, üçüncü i sayinin küpü
    }
    return 0;
}