/*
Buatlah program dengan menggunakan dua fungsi non void untuk konversi suhu dari
derajat Celcius ke Fahrenheit dan Kelvin dengan input dan output yang diharapkan
sebagai berikut:
Input:
Masukkan jumlah data suhu: 4
Masukkan suhu ke-1 (Celcius): 0
Masukkan suhu ke-2 (Celcius): 25
Masukkan suhu ke-3 (Celcius): 100
Masukkan suhu ke-4 (Celcius): 125
Output:
Celcius Fahrenheit Kelvin
-------------------------------------
0.00 32.00 273.15
25.00 77.00 298.15
100.00 212.00 373.15
125.00 257.00 398.15
*/
#include <iostream>
using namespace std;
 
double inputData(){
	double suhu;
	cout << "Input suhu kamu yg dalam bentuk celcius itu. \n";
	for (int i = 0; i <;)
	cin >> suhu;
	return suhu;
}

double koversiSuhu (double suhu){
	double inputData;
	
	
}

int main (){
	cout << inputData;
	cout << konversi suhu;
	return 0;
}

int main (){
	int jumlah;
	double suhu;
	cout << "Masukkan jumlah data : ";
	cin >> jumlah;
	for (int i = 0; i < jumlah; i++){
		cout << "Masukkan suhu ke-" << i+1 << " : ";
		cin >> suhu;
	}
	return 0;
}




/*
int inputData(){
	int jumlah;
	double suhu[];
	cout << "Masukkan jumlah data : ";
	cin >> jumlah;
	for (int i = 0; i < jumlah; i++){
		cout << "Masukkan suhu ke-" << i+1 << " : ";
		cin >> suhu[i];
	}
}
*/
int main (){
	int jumlah, n;
	double suhu [n];
	cout << "Masukkan jumlah data : ";
	cin >> jumlah;
	for (int i = 0; i < jumlah; i++){
		cout << "Masukkan suhu ke-" << i+1 << " : ";
		cin >> suhu[i];
	}
	for (int i = 0; i < jumlah; i++){
		double farenheit = 0;
		farenheit = (suhu[i]*9/5)+32;
	}
	for (int i = 0; i < jumlah; i++){
		double kelvin = 0;
		kelvin = suhu[i] +273;
	}
	return 0;
}

