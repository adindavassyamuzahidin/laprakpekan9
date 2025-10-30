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
/*
Pass by Value:
Nilai variabel dikopi ke parameter fungsi.
Perubahan di dalam fungsi tidak mempengaruhi variabel asli.
Lebih aman, karena data asli terlindungi.
Kurang efisien jika data yang dikirim berukuran besar.
Penulisan: void fungsi(int x)


Pass by Reference:
Parameter fungsi menjadi alias dari variabel asli.
Perubahan di dalam fungsi langsung mempengaruhi variabel asli.
Lebih efisien, karena tidak membuat salinan nilai.
Harus hati-hati karena bisa mengubah data asli tanpa sengaja.
Penulisan: void fungsi(int &x)

*/