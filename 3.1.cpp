/*3.1. Tulis program yang menggunakan parameter formal dan aktual. Buat fungsi yang
menghitung kuadrat dari sebuah bilangan.
- Langkah-langkah:
- Buat fungsi kuadrat() yang menerima satu parameter.
- Panggil fungsi tersebut dari main() dengan mengirimkan nilai parameter aktual.
*/
#include <iostream>
using namespace std;

int kuadrat(int x) {
return x * x;
}
int main() {
cout << "Kuadrat: " << kuadrat(5) << endl;
system ("pause");
return 0;
}

/*
3.2. Analisis: Ubah nilai yang diberikan ke fungsi dan amati hasilnya.
jawaban : hasil akhirnya beda

3.3. Berapa nilai x pada saat deklarasi int kuadrat(int x)?
jawaban : Saat deklarasi fungsi int kuadrat(int x), x belum memiliki nilai.
Ia hanya parameter formal, yaitu “tempat penampung” untuk nilai yang akan dikirimkan nanti.
Jadi: x belum bernilai apa-apa pada saat deklarasi.

3.4. Berapa nilai x pada saat pemanggilan fungsi kuadrat(4)?
jawaban : ➡️ Ketika fungsi dipanggil seperti kuadrat(4), nilai aktual 4 dikirim ke parameter formal x.
Maka di dalam fungsi kuadrat, x = 4.
Jadi: Nilai x saat fungsi dijalankan adalah 4.

3.5. Kapan x dalam status parameter formal, dan kapan berstatus parameter aktual?
x pada deklarasi fungsi = parameter formal, belum punya nilai.

x saat pemanggilan kuadrat(4) = parameter formal yang diisi nilai aktual 4.

Nilai aktual dikirim dari pemanggilan ke parameter formal di definisi fungsi.
*/