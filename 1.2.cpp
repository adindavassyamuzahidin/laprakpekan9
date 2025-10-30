#include <iostream>
using namespace std;
double luasLingkaran(double r) {
return 3.14 * r * r;
}
double kelilingLingkaran(double r) {
return 2 * 3.14 * r;
}
void tampilkanHasil(double luas, double keliling) {
cout << "Luas Lingkaran: " << luas << endl;
cout << "Keliling Lingkaran: " << keliling << endl;
}
int main() {
double luas = luasLingkaran(10);
double keliling = kelilingLingkaran(10);
tampilkanHasil(luas, keliling);
system ("pause");
return 0;
}


