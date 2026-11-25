#include <iostream>
using namespace std;
float ReadFloatNumber(string message) {
	float number; 
	cout << message << endl;
	cin >> number; 
	return number; 

}
float CalculatingServiceFeeAndTax(float number) {
	return number * 1.10 * 1.16;
}
int main() {
	float BillValue = ReadFloatNumber("Please enter the bill value ");
	cout << "The bill Value : "<<BillValue << endl;
	cout << "Service fee is 10% and tax is 16%" << endl;
	cout << endl;
	cout << "The Full Bill includes Service fee and taxes " << CalculatingServiceFeeAndTax(BillValue) << endl;
}