/*
Buat program untuk menghitung total kehadiran mahasiswa dalam satu kelas
dengan ketentuan berikut:
? Gunakan variabel global int totalHadir = 0;
? Buat tiga fungsi untuk: mengupdate variabel global totalHadir, menghitung
rasio kehadiran terhadap total pertemuan dengan menggunakan variabel
lokal, dan menampilkan hasil perhitungan.
Berikut adalah input dan output yang diharapkan:
Input:
Masukkan jumlah mahasiswa: 3
Masukkan total pertemuan: 10
Kehadiran mahasiswa ke-1: 8
Kehadiran mahasiswa ke-2: 10
Kehadiran mahasiswa ke-3: 9
Output:
Total kehadiran kelas : 27 dari 30
Persentase kehadiran : 90.00 %
*/
#include <iostream>
using namespace std;

int jumlahKhd(int arr[], int size) {
	int i, jumlah = 0;
	int khd [i];
	for (int i = 0; i < jumlah; i++){
		cout << "Masukkan khd ke-" << i+1 << " : ";
		cin >> khd[i];
	}
	for (int i = 0; i < size; i++) {
		jumlah += arr[i];
	}
	return jumlah;
}

int main() {
	int khd[i];
	int khd = 0;
	khd = jumlahKhd(nilai, i)/i;
	cout << "Jumlah: " << jumlahNilai(nilai, i) << endl;
	cout << "Kehadiran : " << khd <<endl;
	return 0;
}



