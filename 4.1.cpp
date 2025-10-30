#include <iostream>
using namespace std;

void ubahValue(int x) {
x = 100;
}
void ubahReference(int &x) {
x = 100;
}
int main() {
int a = 5;
ubahValue(a);
cout << "Pass by Value: " << a << endl;
ubahReference(a);
cout << "Pass by Reference: " << a << endl;
system ("pause");
return 0;
}