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
	number += 65;
	for (int i = 65; i <= number; i++) {
		for (int y = 65; y <= i; y++) {
			cout << (char)i;
		}
		cout << endl;
	}
}
int main() {
	PrintingInvertedPattern(ReadANumber("Please enter a number : "));
}