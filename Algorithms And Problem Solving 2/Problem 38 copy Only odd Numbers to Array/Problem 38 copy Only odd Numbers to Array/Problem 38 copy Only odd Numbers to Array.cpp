#include <iostream>
#include <cstdlib>
#include <cmath>
using namespace std;
enum enNumberType { odd = 1, even = 2 };

enNumberType CheckingNumberType(int Number) {
	int result = Number % 2;
	if (result == 0)
		return enNumberType::even;
	else
		return enNumberType::odd;

}
int RandomNumber(int from, int to) {
	int random = rand() % (to - from + 1) + from;
	return random;
}

void AddArrayElements(int number, int Arr[100], int& length) {
	length++;
	Arr[length - 1] = number;

}

void fillAnArray(int Arr[100], int& length) {
	cout << "Enter the array length : " << endl;
	cin >> length;
	for (int i = 0; i < length; i++) {
		Arr[i] = RandomNumber(1, 100);
	}
}

void CopyOnlyOddNumber(int ArrSource[100], int ArrDestination[100],int length, int& Arr2length) {
	for (int i = 0; i < length; i++) {
		if (CheckingNumberType(ArrSource[i]) ==enNumberType::odd)
				AddArrayElements(ArrSource[i], ArrDestination, Arr2length);
		
	}
}

void PrintArray(int Arr[100], int length) {
	for (int i = 0; i < length; i++) {
		cout << Arr[i] << "  ";
	}
	cout << "\n" << endl;
}

int main() {
	srand((unsigned)time(NULL));
	int Arr[100] = {}, length = 0, Arr2[100] = {}, Arr2length = 0;
	
	fillAnArray(Arr, length);
	cout << "\nArray 1 elements : ";
	PrintArray(Arr, length);

	CopyOnlyOddNumber(Arr, Arr2, length, Arr2length);
	cout << "\n\n Array 2 elements : ";
	PrintArray(Arr2, Arr2length);

}