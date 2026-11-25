#include <iostream>
using namespace std;
enum enNumberType { odd = 1 , even =2 };
int ReadingNumber() {
	int number = 0;
	cout << "Enter a number : " << endl;
	cin >> number;
	return number; 
}
enNumberType CheckingNumberType(int Number) {
	int result = Number % 2;
	if (result == 0)
		return enNumberType::even;
	else
		return enNumberType::odd;
	
}
void Printing(enNumberType NumberType) {
	if (NumberType == odd)
		cout << "The number is odd" << endl;
	else
		cout << "the number is even" << endl;
}
int main() {
	Printing(CheckingNumberType(ReadingNumber()));
}