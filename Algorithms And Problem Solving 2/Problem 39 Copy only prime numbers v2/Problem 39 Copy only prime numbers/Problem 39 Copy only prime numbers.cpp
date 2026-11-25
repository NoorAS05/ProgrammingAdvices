#include <iostream>
#include <cstdlib>
#include <cmath>
using namespace std;
enum enPrimeNumber { prime = 1, NotPrime = 2 };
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


enPrimeNumber CheckPrime(int number) {
	int m = round(number / 2);
	for (int counter = 2; counter <= m; counter++) {
		if (number % counter == 0) {
			return enPrimeNumber::NotPrime;
		}
	}
	return enPrimeNumber::prime;
}

void AddArrayElements(int number, int Arr[100], int& length) {
	length++;
	Arr[length - 1] = number;

}

void FillPrimeNumberInArr(int ArrSource[100], int ArrDestination[100], int Arrlength, int& arr2length) {
	
	for (int i = 0; i < Arrlength; i++) {
		if (CheckPrime(ArrSource[i]) == enPrimeNumber::prime) {
			AddArrayElements(ArrSource[i], ArrDestination, arr2length);
			
		}
	}
	
}



void PrintNumberType(int number) {
	if (CheckPrime(number) == enPrimeNumber::NotPrime) {
		cout << "notPrime" << endl;;
	}
	else
		cout << "Prime" << endl;;
}


int main() {
	srand((unsigned)time(NULL));
	int Arr[100] = {}, Arrlength = 0;
	fillAnArray(Arr, Arrlength);

	cout << "Array 1 elements : ";

	PrintArray(Arr, Arrlength);

	int Arr2[100] = {}, Arr2length = 0;

	FillPrimeNumberInArr(Arr, Arr2, Arrlength, Arr2length);
	cout << "Array 2 elements : ";
	PrintArray(Arr2, Arr2length);
	return 0;
}