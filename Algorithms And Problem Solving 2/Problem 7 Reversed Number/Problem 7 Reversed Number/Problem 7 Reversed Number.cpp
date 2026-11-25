#include <iostream>
using namespace std;
int ReadPositiveNumber(string Message) {
	int number = 0;
	do {
		cout << Message << endl;
		cin >> number;
	} while (number <= 0);
	return number;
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
	cout << ReverseNumber(ReadPositiveNumber("Please enter a positive number: ")) << endl;
}
