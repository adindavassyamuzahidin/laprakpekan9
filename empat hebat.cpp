/*
Buatlah program untuk menghitung rata-rata nilai penugasan mahasiswa dan
menentukan status kelulusan mahasiswa tersebut. Program harus menggunakan
array untuk menyimpan nilai, serta fungsi non-void dan void. Kriteria lulus adalah
apabila rata rata nilai = 70.
Input:
Masukkan jumlah nilai: 5
Nilai ke-1: 80
Nilai ke-2: 70
Nilai ke-3: 65
Nilai ke-4: 90
Nilai ke-5: 75
Output:
Rata-rata: 76.00
Status : LULUS
*/
#include <iostream>
using namespace std;

int jumlahNilai(int arr[], int size) {
	int jumlah = 0;
	for (int i = 0; i < size; i++) {
		jumlah += arr[i];
	}
	return jumlah;
}
/*
int rerata() {
	int rerata, size;
	rerata = jumlah/size;
	return rerata;
}
*/

void tampil() {
	int rerata = 0;
	rerata = jumlahNilai(nilai, 5)/5;
	if (rerata >= 70){
		cout << "Kriteria : LULUS \n";
	}
	else { 
	cout << "Kriteria : Tidak Lulus \n";
	}
}

int main (){
	int nilai[5] = {80, 70, 65, 90, 75};
	cout << "Jumlah: " << jumlahNilai(nilai, 5) << endl;
	cout << "Rerata : " << rerata <<endl;
	cout << tampil;
}


