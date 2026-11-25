#include <iostream>
using namespace std;
int ValidatePositiveNumber(string Message) {
	int Number = 0;
	do {
		cout << Message << endl;
		cin >> Number;
	} while (Number < 0);
	return Number;
}
int FindingFactorial(int Number) {
	int factorial = 1;
	for (int counter = Number; counter >= 1; counter--) {
		factorial *= counter;
	}return factorial;
}
void PrintingResults(int a) {
	cout << "The factorial is : "<< a << endl;
}
int main() {
	PrintingResults(FindingFactorial(ValidatePositiveNumber("Please enter a positive number:  ")));
}