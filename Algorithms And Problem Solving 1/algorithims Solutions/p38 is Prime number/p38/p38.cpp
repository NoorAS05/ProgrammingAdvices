#include <iostream>
#include <cmath>
using namespace std; 
enum enPrimeNumber { prime = 1, NotPrime = 2 };

int ReadAPositiveNumber(string message) {
	int number = 0;
	do {
		cout << message << endl;
		cin >> number;
	}while (number < 0);
	return number; 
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
void PrintNumberType(int number) {
	if (CheckPrime(number) == enPrimeNumber::NotPrime) {
		cout << "notPrime" << endl;;
	}
	else
		cout << "Prime" << endl;;
}

int main() {
	PrintNumberType(ReadAPositiveNumber("Please enter a positive number :"));
}