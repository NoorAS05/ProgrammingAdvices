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
	cout << "The randomized Array Elements :";
	for (int i = 0; i < length; i++) {
		cout << Arr[i] << "  ";
	}
	cout << "\n" << endl;
}

void CopyArray(int ArrDestination[100], int ArrSource[100], int length) {
	
	for (int i = 0; i < length; i++) {
		ArrDestination[i] = ArrSource[i];
	}


}
void CopyArrayInReverseOrder(int ArrDestination[100], int ArrSource[100], int length) {


	for (int i = 0; i < length; i++) {
		ArrDestination[i] = ArrSource[length-1-i];
	}
}
int main() {
	srand((unsigned)time(NULL));
	int Arr[100] = {}, length = 0;

	fillAnArray(Arr, length);

	PrintArray(Arr, length);

	int Arr2[100] = {};

	CopyArrayInReverseOrder(Arr2, Arr, length);
	
	cout << "Copied Array : " << endl;
	PrintArray(Arr2, length);
}