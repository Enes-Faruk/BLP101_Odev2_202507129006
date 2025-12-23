#include <iostream>
using namespace std;

int main() {
    int aci1, aci2, aci3;

    cout << "Ucgenin acilarini giriniz: ";
    cin >> aci1 >> aci2 >> aci3;

    if ( (aci1 + aci2 > aci3) && (aci1 + aci3 > aci2) && (aci2 + aci3 > aci1) ) {
    //kombinasyonları deneyerek 2 açının toplamının 3.açıdan bbüyük olup olmadığını kontrol eder

        if (aci1 == aci2 && aci2 == aci3) {
            cout << "Eskenar ucgen" << endl;
            //bütün açılar eşitse eşkenardır
        }
        else if (aci1 == aci2 || aci1 == aci3 || aci2 == aci3) {
            cout << "Ikizkenar ucgen" << endl;
            //iki açı eşitse ikizkenardır
        }
        else {
            cout << "Cesitkenar ucgen" << endl;
            //3 açı da birbirinde farklıysa çeşitkenardır
        }

    } else {
        cout << "Ucgen olusmaz" << endl;
        //iki açı toplamı üçüncüden büyük değilse üçgen oluşmaz
    }

    return 0;
}