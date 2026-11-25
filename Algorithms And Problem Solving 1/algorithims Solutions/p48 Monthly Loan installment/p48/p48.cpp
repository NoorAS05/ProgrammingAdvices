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
float CalculateMonthlyInstallement(float LoanAmount,float months) {
	return (float)LoanAmount/months;
}
int main() {
	float LoanAmount = ReadPositiveNumber("Please enter the Loan amount : ");
	float TotalMonths = ReadPositiveNumber("Please enter the months : ");
	cout << CalculateMonthlyInstallement(LoanAmount, TotalMonths) << endl;
}