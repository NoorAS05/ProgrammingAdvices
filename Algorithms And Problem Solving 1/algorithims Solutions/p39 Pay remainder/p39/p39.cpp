#include <iostream>
using namespace std;
float ReadIntNumber(string Message) {
	float number = 0;
	cout << Message << endl;
	cin >> number; 
	return number; 
}
float CalculateRemainder(float TotalBill, float CashPaid) {
	return CashPaid - TotalBill;
}
int main() {
	float TotalBill = ReadIntNumber("Please enter the Total bill : ");
	float CashPaid = ReadIntNumber("Enter the cash Paid : ");
	cout << "The change is " << CalculateRemainder((float)TotalBill, (float)CashPaid);
}