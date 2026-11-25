#include <iostream>
using namespace std;
void ReadingThreeNumbers(int& num1, int& num2, int& num3) {
	cout << "Please enter the first number :  " << endl;
	cin >> num1;
	cout << "Please enter the second number : " << endl;
	cin >> num2;
	cout << "Please enter the Third number : " << endl;
	cin >> num3;
}
int FindingMaxOfThreeNumbers(int num1, int num2, int num3) {
	if (num1 > num2)
		if (num1 > num3)
			return num1;
		else
			return num3;
	else 
		if (num2 > num3)
		return num2;
	else
		return num3; 
}
void PrintingMaxNumber(int Number) {
	cout << "The Maximum Number is : "<<Number << endl;
}
int main() {
	int num1 = 0, num2 = 0, num3 = 0;
	ReadingThreeNumbers(num1, num2, num3);
	PrintingMaxNumber(FindingMaxOfThreeNumbers(num1, num2, num3));
}