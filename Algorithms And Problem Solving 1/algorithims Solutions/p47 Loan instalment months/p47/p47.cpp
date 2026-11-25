#include <iostream>

using namespace std;
float ReadPositiveNumber(string message) {
	int number = 0;
	do {
		cout << message << endl;
		cin >> number;
	} while (number <= 0);
	return number;  
}
float CalculateLoan(float LoanAmount, float MonthlyPaid) {
	return (float)LoanAmount / MonthlyPaid;
}
int main() {
	float LoanAmount = ReadPositiveNumber("Please enter loan amount");
	float MonthlyPaid = ReadPositiveNumber("Please enter Monthly Payment");
	cout << "The loan Amount :" << LoanAmount << endl;
	cout << "The Monthly Paid : " << MonthlyPaid << endl;
	cout << endl;
	cout << CalculateLoan(LoanAmount, MonthlyPaid) << " Months" << endl;
}