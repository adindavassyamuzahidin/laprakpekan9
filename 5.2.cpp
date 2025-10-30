/*
Modifikasi fungsi untuk mencari nilai maksimum dari array tersebut.
*/

#include <iostream>
using namespace std;

// Fungsi untuk mencari nilai maksimum dari array
int maksimumArray(int arr[], int size) {
    int maks = arr[0]; // anggap elemen pertama adalah yang terbesar
    for (int i = 1; i < size; i++) {
        if (arr[i] > maks) {
            maks = arr[i];
        }
    }
    return maks;
}

int main() {
    int myArray[5] = {1, 2, 3, 4, 5};
    cout << "Nilai maksimum: " << maksimumArray(myArray, 5) << endl;
    system("pause");
    return 0;
}
