#include <iostream>
#include <cstdlib>
using namespace std;
int RandomNumber(int from, int to) {
	int random = rand() % (to - from + 1) + from;
	return random;
}

void fillAnArray(int Arr[100], int& length) {
	cout << "Enter the array length : " << endl;
	cin >> length;
	for (int i = 0; i < length; i++) {
		Arr[i] = RandomNumber(1, 100);
	}
}

void PrintArray(int Arr[100], int length) {
	for (int i = 0; i < length; i++) {
		cout << Arr[i] << "  ";
	}
	cout << "\n" << endl;
}


void Sumof2Arrays(int Arr3[100] ,int Arr[100],int Arr2[100], int length ){
	for (int i = 0; i < length ; i++) {
		Arr3[i] = Arr[i] + Arr2[i];
	}

}
int main() {
	srand((unsigned)time(NULL));


	int Arr[100] = {}, Arrlength = 0;
	fillAnArray(Arr, Arrlength);

	int Arr2[100] = {}, Arr2length = 0;
	fillAnArray(Arr2, Arr2length);
	
	int Arr3[100] = {};
	Sumof2Arrays(Arr3, Arr, Arr2, Arrlength);
	cout << "Sum of the 2 arrays : ";
	PrintArray(Arr3, Arrlength);
	return 0;
}