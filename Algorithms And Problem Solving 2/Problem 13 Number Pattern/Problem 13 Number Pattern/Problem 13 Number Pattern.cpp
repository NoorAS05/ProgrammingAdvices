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
void PrintingInvertedPattern(int number) {
	for (int i =  1 ; i <= number; i++) {
		for (int y = 0; y < i; y++) {
			cout << i;
		}
		cout << endl;
	}
}
int main() {
	PrintingInvertedPattern(ReadANumber("Please enter a number : "));
}