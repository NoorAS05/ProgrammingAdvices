#include <iostream>
#include <cstdlib>
using namespace std;

int RandomNumber(int from, int TO) {
	srand((unsigned)time(NULL));
	int random = rand() % (TO - from + 1) + from;
	return random;
}
void FillRandomNumbersInArray(int Arr[100], int& length) {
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
	cout << endl;
}

void AddElementToArray(int Arr[100],int number,int& length) {
	length++;
	Arr[length - 1] = number;
}

short CheckNumberInArray(int Arr[100], int length, int selectedNumber)	 {

	for (int i = 0; i < length; i++) {

		if (Arr[i] == selectedNumber)
			return i;

	}return -1;
}
bool IsNumberfoundInArray(int Arr[100], int length, int selectedNumber) {

	return CheckNumberInArray(Arr, length, selectedNumber) != -1;
}

void CopyDistinctNumbers(int ArrSource[100], int ArrDestination[100], int Arrlength, int& Arr2Length) {
	
	for (int i = 0; i < Arrlength; i++) {
		if (!IsNumberfoundInArray(ArrDestination, Arr2Length, ArrSource[i]))
			AddElementToArray(ArrDestination, ArrSource[i], Arr2Length);
	}

}

int main() {
	srand((unsigned)time(NULL));
	int Arr[100] = {}, length = 0, selectedNumber = 0;

	FillRandomNumbersInArray(Arr, length);

	cout << "Array 1 elements: ";
	PrintArray(Arr, length);
	
	int Arr2[100] = {}, Arr2length = 0;
	CopyDistinctNumbers(Arr, Arr2, length, Arr2length);

	cout << "Array 2 elements: ";
	PrintArray(Arr2, Arr2length);
	

}