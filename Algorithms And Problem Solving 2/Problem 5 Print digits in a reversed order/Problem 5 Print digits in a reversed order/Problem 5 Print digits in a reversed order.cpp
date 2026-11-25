#include <iostream>
#include <string>
using namespace std;
int ReadPositiveNumber(string Message){
	int number = 0;
	do {
		cout << Message << endl;
		cin >> number;
	} while (number <= 0);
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

int main() {
	PrintDigits(ReadPositiveNumber("Please enter a positive number: "));
}
