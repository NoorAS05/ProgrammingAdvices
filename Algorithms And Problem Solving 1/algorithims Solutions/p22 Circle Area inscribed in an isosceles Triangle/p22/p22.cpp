#include <iostream>
#include <cmath>
using namespace std;
void ReadingNumbers(float& num1, float& num2) {
	cout << "Please enter number 1 : " << endl;
	cin >> num1;
	cout << "Please enter number 2 : " << endl;
	cin >> num2;
}
float CircleAreaInscribedInIsoscelesTriangle(float a,float b) {
	const float PI = 3.1415926535;
	float Area = 0;  
	Area = PI * (pow(b, 2) / 4) * ((2 * a - b) / (2 * a + b));
	return Area;
}
void PrintingResults(float area) {
	cout << "The Area is : " <<area <<endl;
}
int main() {
	float num1 = 0, num2 = 0;
	ReadingNumbers(num1, num2);
	PrintingResults(CircleAreaInscribedInIsoscelesTriangle(num1, num2));

}