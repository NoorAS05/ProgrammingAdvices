#include <iostream>
#include <string>
using namespace std;
int ReadPositiveNumber(string Message) {
	int number = 0;
	do {
		cout << Message << endl;
		cin >> number;
	} while (number <= 0);
	return number;
}
int FrequentedNumber(int Number, short DesiredNumber) {
	int remainder = 0, NumberOfFrequencies = 0;
	while (Number > 0) {
		remainder = Number % 10;
		Number = Number / 10; 
		if (remainder == DesiredNumber) {
			NumberOfFrequencies += 1; 
		}
	}
	return NumberOfFrequencies;
}


int main() {
	int FirstNumber = ReadPositiveNumber("Please enter the first number : ");
	short SecondNumber = ReadPositiveNumber("Please enter the number to see if it's frequented : ");
	cout << "Digit " << SecondNumber << " Frequency is " << FrequentedNumber(FirstNumber, SecondNumber) << " times" << endl;
}
