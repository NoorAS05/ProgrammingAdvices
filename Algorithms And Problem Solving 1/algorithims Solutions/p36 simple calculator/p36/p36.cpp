#include <iostream>
using namespace std;
enum enOPtype { add = '+', subtract = '-', multiply = '*', divide = '/' };
float ReadNumber(string message) {
	float number;
	cout << message << endl;
	cin >> number; 
	return number;
}
enOPtype ChoosingOperation() {

	char Operation = '+';

	cout << "What operation do you wanna use (+ / - *) : " << endl;

	cin >> Operation;

	return (enOPtype)Operation;
}
float SimpleCalculator(enOPtype Operation, float num1, float num2) {
	switch (Operation) {
	case enOPtype::subtract:
		return num1 - num2;
		
	case enOPtype::add:
		return num1 + num2;
	case enOPtype::divide:
		return num1 / num2;
	case enOPtype::multiply:
		return num1 * num2;
	default: 
		return num1 + num2;
	}
}
int main() {
	float number1 = ReadNumber("Please enter first number : ");
	float number2 = ReadNumber("Please enter second number : ");
	cout << "\nResult : " << SimpleCalculator(ChoosingOperation(), number1, number2);
}