#include <iostream>
using namespace std;
int ReadAPositiveNumber(string message) {
	int number = 0;
	do {
		cout << message << endl;
		cin >> number;
	} while (number < 0);
	return number;
}

void ReadArray(int Arr[100], int &length) {
	cout << "enter the array length " << endl;
	cin >> length;

	cout << "Enter Array elements : " << endl;
	for (int i = 0; i < length; i++) {
		cout << "Element[" << i+1 << "] : ";
		cin >> Arr[i];
	}
}

void PrintArray(int Arr[100],int length) {
	cout << "Original Array : ";
	for (int i = 0; i < length; i++) {
	cout << Arr[i] << " ";
	}
}

int TimesRepeated (int Arr[100],int NumberToCheck, short length ) {
	int counter = 0;

	for (int i = 0; i < length; i++) {
		if (Arr[i] == NumberToCheck)
			counter++;
	}
	return counter;
}

int main() {
	int length = 0 ,NumberToCheck = 0, Arr[100] = {};
	ReadArray(Arr,length);

	PrintArray(Arr, length);

	NumberToCheck = ReadAPositiveNumber("\nenter the number to check");
	cout << NumberToCheck << " is repeated " << TimesRepeated(Arr, NumberToCheck, length) <<" time(s)"<< endl;;
 }