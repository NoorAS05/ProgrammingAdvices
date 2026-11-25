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
void PrintDigits(int number) {
		int remainder = 0;
		while (number > 0) {
			remainder = number % 10;
			number = number / 10;
			cout << remainder << endl;

		}
	}
int ReverseNumber(int number) {
		int remainder = 0, number2 = 0;
		while (number > 0) {
			remainder = number % 10;
			number = number / 10;
			number2 = number2 * 10 + remainder;

		}
		return number2;
	}
int main() {
	PrintDigits(ReverseNumber(ReadANumber("Please enter a number : ")));
}