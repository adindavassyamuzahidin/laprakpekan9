/*
Buat program yang memiliki variabel global dan lokal. Lihat bagaimana variabel tersebut
dapat diakses dalam program.
- Langkah-langkah:
- Buat variabel global int globalVar = 10;
- Buat fungsi fungsiA() yang memiliki variabel lokal int lokalVar = 5;
- Cetak kedua variabel dalam fungsi tersebut.
*/
#include <iostream>
using namespace std;

int globalVar = 10;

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