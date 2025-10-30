#include <iostream>
using namespace std;
double luasLingkaran(double r) {
return 3.14 * r * r;
}
double kelilingLingkaran(double r) {
return 2 * 3.14 * r;
}
int main() {
cout << "Luas: " << luasLingkaran(10) << endl;
cout << "Keliling: " << kelilingLingkaran(10) << endl;
system ("pause");
return 0;
}