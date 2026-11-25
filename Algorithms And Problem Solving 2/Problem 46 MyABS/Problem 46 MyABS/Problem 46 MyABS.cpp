#include <iostream>
#include <cmath>
using namespace std;
int ReadANumber(string message) {
	int number = 0;
	cout << message << endl;
	cin >> number;
	return number;
}
int MyABS(int number) {
	if (number < 0) 
		return number * -1;
	else
	return number;
}
void PrintResults(int number) {
	cout << "MyABS : " << MyABS(number) << endl;
	cout << "C++ ABS : " << abs(number) << endl;
}
int main() {
	PrintResults(ReadANumber("Enter a number : "));
}