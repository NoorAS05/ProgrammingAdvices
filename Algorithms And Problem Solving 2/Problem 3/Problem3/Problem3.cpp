#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int ReadPositiveNumber(string message) {
	int number = 0;
	do {
		cout << message << endl;
		cin >> number;
	} while (number <= 0);
	return number;
}
bool isPerfectNumber(int number) {
	
	int sum = 0;
	for (int i = 1; i < number; i++) {
		if (number % i == 0) {

			sum += i;
		}
	}return number == sum;
}
void Printingresults(int number) {
	if (isPerfectNumber(number)) {
		cout << "is a perfect number" << endl;
	}
	else
		cout<<" is not a perfect number" << endl;
}
int main() {
	int number = ReadPositiveNumber("Please enter a positive number");
	Printingresults(number);
}