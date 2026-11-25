#include <iostream>
using namespace std;
int ReadANumber(string message) {
	int number = 0; 
	do {
		cout << message << endl;
		cin >> number;
	} while (number < 0);
	return number; 
}

bool ReverseNumber(int number) {
	int OriginalNumber = number; 
	int remainder = 0, number2 = 0;
	while (number > 0) {
		remainder = number % 10;
		number = number / 10;
		number2 = number2 * 10 + remainder;

	}
	return number2 == OriginalNumber;
}
void PrintResults(int number) {
	if (ReverseNumber(number)) {
		cout << "Yes , it is a palindrome number ! " << endl;
	}
	else cout << "no , its not a palindrome number ! " << endl;
}

int main() {
	PrintResults(ReadANumber("Please enter a number : "));
}