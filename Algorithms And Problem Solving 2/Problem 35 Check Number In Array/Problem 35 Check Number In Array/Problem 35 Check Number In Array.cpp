#include <iostream>
#include <cstdlib>
using namespace std;
int ReadANumber(string message) {
	int Number = 0;
	cout << message << endl;
	cin >> Number;
	return Number;
}

int RandomNumber(int from , int to) {
	int random = 0;
	random = rand() % (to - from) + from;
	return random;
}

void FillRandomNumbersInArray(int Arr[100], int& length) {
	cout << "Enter the Array length :" << endl;
	cin >> length;

	for (int i = 0; i < length; i++) {
		Arr[i] = RandomNumber(1,100);
	}
}

void PrintArray(int Arr[100], int length) {

	for (int i = 0; i < length; i++) {
		cout << Arr[i]<<"  ";
	}
}

short CheckNumberInArray(int Arr[100], int length, int selectedNumber) {



	for (int i = 0; i < length; i++) {

		if (Arr[i] == selectedNumber)
			return i;

	}return -1;
} 
bool IsNumberfoundInArray(int Arr[100], int length, int selectedNumber) {

	return CheckNumberInArray(Arr, length,selectedNumber) != -1;
}
int main() {
	srand((unsigned)time(NULL));
	int Arr[100] = {}, length = 0,selectedNumber = 0;

	FillRandomNumbersInArray(Arr, length);

	cout << "Array 1 elements: ";
	PrintArray(Arr, length);

	selectedNumber = ReadANumber("\n\nEnter a number you are searching for?");
	cout << "Number you are looking for :" << selectedNumber << endl;
	
	

	if (IsNumberfoundInArray(Arr,length,selectedNumber)) {
		cout << "Yes, number is found :-)" << endl;
	}
	else {
		cout << "No, Number is not found :-(" << endl;
	}

}