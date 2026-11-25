#include <iostream>
#include <cmath>
using namespace std;
int ReadANumber(string message) {
	int number = 0;
	cout << message << endl;
	cin >> number;
	return number;
}
int MySqrt(int number) {
	return pow(number, 0.5);
}

int main() {
	int number = ReadANumber("enter a number");
	cout << "My sqrt : " << MySqrt(number) << endl;
	cout << "C++ : " << sqrt(number) << endl;
}