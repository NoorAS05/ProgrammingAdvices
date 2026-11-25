#include <iostream>
using namespace std;
void reading3Numbers(int& num1, int& num2, int& num3) {
	cout << "Please enter number 1 : " << endl;
	cin >> num1;
	cout << "Please enter number 2 : " << endl;
	cin >> num2;
	cout << "Please enter number 3 : " << endl;
	cin >> num3;
}
int SumOf3Numbers(int num1, int num2, int num3) {

	return num1 + num2 + num3;
}
float CalculateAverage(int num1,int num2,int num3) {
	return (float)SumOf3Numbers(num1,num2,num3)/ 3;
}
void PrintingTotal(float total) {
	cout << "\nThe average is : " << total << endl;
}
int main() {
	int num1 = 0, num2 = 0, num3 = 0;
	reading3Numbers(num1, num2, num3);
	PrintingTotal(CalculateAverage(num1, num2, num3));
}