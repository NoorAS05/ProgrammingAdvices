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
	number += 64;
	for (int i = number; i >= 64 ; i--) {
		for (int y = 64; y < i; y++) {
			cout << (char)i;
		}
		cout << endl;
	}
}
int main() {
	PrintingInvertedPattern(ReadANumber("Please enter a number : "));
}