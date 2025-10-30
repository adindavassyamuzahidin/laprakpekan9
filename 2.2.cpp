/*
Ubah nilai variabel global dari dalam fungsi fungsiA(), dan lihat bagaimana pengaruhnya
terhadap program.
ya berubah??? oh yg di lokal ijutan berubahhhh.
*/
#include <iostream>
using namespace std;

int globalVar = 50;

void fungsiA() {
int lokalVar = 5;
cout << "Lokal: " << lokalVar << endl;
cout << "Global: " << globalVar << endl;
}

int main() {
fungsiA();
system ("pause");
return 0;
}