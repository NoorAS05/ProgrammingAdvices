#include <iostream>
using namespace std;
void Reading2Numbers(int& num1, int& num2) {
	cout << "Please enter number 1 : " << endl;
	cin >> num1; 
	cout << "Please enter number 2: : " << endl;
	cin >> num2; 
}
int FindingMaxNumber(int num1, int num2) {
	
	if (num1 > num2)
		return num1;
	else
		return num2;
}
void PrintingResults(int Number) {
	cout << "The Maximum Number is : " << Number << endl;
}
int main() {
	int num1 = 0, num2 = 0;
	Reading2Numbers(num1, num2);
	PrintingResults(FindingMaxNumber(num1, num2));
}