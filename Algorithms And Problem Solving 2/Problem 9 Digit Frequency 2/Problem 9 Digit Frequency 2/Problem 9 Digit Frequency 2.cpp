#include <iostream>
using namespace std;
int ReadAnumber(string message) {
	int number = 0; 
	do {
		cout << message << endl;
		cin >> number;
	} while (number < 0);
	return number; 
}
int CountDigitFrequency(int Number, short DesiredNumber) {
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
void PrintAllDigitsFrequency(int number) {
	cout << endl;
	for (int i = 0; i < 10; i++) {
		short digitFrequency = CountDigitFrequency(number, i);
		if (digitFrequency > 0) {
			cout << "Digit " << i << " is repeated " << digitFrequency << " Time(s)" << endl;
		}
	}
}
int main() {
	PrintAllDigitsFrequency(ReadAnumber("Please enter a number : "));
}