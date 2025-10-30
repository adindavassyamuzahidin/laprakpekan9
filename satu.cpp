#include <iostream>
using namespace std;

int inputData(){
	int jumlah, n;
	double suhu [n];
	cout << "Masukkan jumlah data : ";
	cin >> jumlah;
	for (int i = 0; i < jumlah; i++){
		cout << "Masukkan suhu ke-" << i+1 << " : ";
		cin >> suhu[i];
	}
	return suhu;
}

int main (){
	double suhu;
	
	cout << suhu << endl; 
	return 0;
}
