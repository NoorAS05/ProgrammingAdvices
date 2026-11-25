#include <iostream>
#include <cmath>
using namespace std;
float ReadingCircumference() {
	float l;
	cout << "Please enter the circle circumference : " << endl;
	cin >> l;
	return l; 
}
float CalculatingArea(float l) {
	const float PI = 3.1415926535; 
	float Area;
	Area = pow(l, 2) / (4 * PI);

	return Area; 
}
void PrintingArea(float area) {
	cout << "The area is : " << area << endl;
}
int main() {
	PrintingArea(CalculatingArea(ReadingCircumference()));
}