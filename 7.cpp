#include <iostream>
using namespace std;

int main() {
 int yil;
  cout << "Yil giriniz lutfen" << endl;
  cin >> yil;
  if (yil % 4 == 0 && (yil % 100 != 0 || yil % 400 == 0)) {
    cout << "artik yildir" << endl;
  } else {
    cout << "artik yil degildir." << endl;
   }
   return 0;
}