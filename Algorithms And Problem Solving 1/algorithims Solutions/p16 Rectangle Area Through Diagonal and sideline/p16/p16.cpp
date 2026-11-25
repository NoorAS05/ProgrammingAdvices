#include <iostream>
#include <cmath>
using namespace std;
void ReadingNumbers(float &num1, float &num2) {
	cout << "Please enter number 1 :" << endl;
	cin >> num1; 
	cout << "Please enter number 2 : " << endl;
	cin >> num2; 
}
float CalculateDiagonalArea(float num1, float num2) {
	return num1 * (sqrt(pow(num2, 2) - pow(num1, 2)));
}
void PrintingArea(float x) {
	cout << "The Area is : " << x << endl;
}
int main() {
	float num1 = 0, num2 = 0;
	ReadingNumbers(num1, num2);
	PrintingArea(CalculateDiagonalArea(num1,num2));
}