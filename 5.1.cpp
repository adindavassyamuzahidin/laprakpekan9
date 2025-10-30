#include <iostream>
using namespace std;

int jumlahArray(int arr[], int size) {
int jumlah = 0;
for (int i = 0; i < size; i++) {


jumlah += arr[i];
}
return jumlah;
}
int main() {
int myArray[5] = {1, 2, 3, 4, 5};
cout << "Jumlah: " << jumlahArray(myArray, 5) << endl;
system ("pause");
return 0;
}