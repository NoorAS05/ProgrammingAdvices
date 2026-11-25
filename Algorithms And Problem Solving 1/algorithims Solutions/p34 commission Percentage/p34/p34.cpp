#include <iostream>
using namespace std;
float ReadTotalSales() {
	float TotalSales = 0;
	cout << "Please enter the Total sales : " << endl;
	cin >> TotalSales;
	return TotalSales;
}
float GetComissionPrecentage(float TotalSales) {
	if (TotalSales == 1000000)
		return 0.01;
	else if (TotalSales >= 500000)
		return 0.02;
	else if (TotalSales >= 100000)
		return 0.03;
	else if (TotalSales >= 50000)
		return 0.05;
	else return 0.00;
}
float CommissionPrecentage(float TotalSales){
	return GetComissionPrecentage(TotalSales) * TotalSales;

}
int main() {
	float TotalSales = ReadTotalSales();
	cout << "The Commission Percentage is : " << GetComissionPrecentage(TotalSales) << endl;
	cout << "The commissions total that you have is : "<<CommissionPrecentage(TotalSales) << endl; 
}