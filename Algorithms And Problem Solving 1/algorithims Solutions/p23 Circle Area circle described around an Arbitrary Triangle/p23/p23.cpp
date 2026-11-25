#include <iostream>
#include <cmath>
using namespace std;
void ReadingArbitraryTriangle(float& num1, float& num2, float& num3) {
	cout << "Please enter number 1 :" << endl;
	cin >> num1;
	cout << "Please enter number 2 :" << endl;
	cin >> num2;
	cout << "Please enter number 3 :" << endl;
	cin >> num3;
}
float CircleAreaDescribedAronudATriangle(float a, float b, float c) {
	const float PI = 3.1415926535;
	float Area = 0 , p = (a+b+c)/2;
	Area = PI * pow((a * b * c) / (4  * sqrt(p*(p - a)*(p-b)*(p-c))),2);
	return Area; 
}
void PrintingResults(float area) {
	cout << "The area is : "<<area << endl;
}
int main() {
	float num1 = 0, num2 = 0, num3 = 0;
	ReadingArbitraryTriangle(num1, num2, num3);
	PrintingResults(CircleAreaDescribedAronudATriangle(num1, num2, num3));
}