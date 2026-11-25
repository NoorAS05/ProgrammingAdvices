#include <iostream>
#include <cmath>
using namespace std;
float ReadingNumber() {
	float a;
	cout << "Please enter number A :" << endl;
	cin >> a;
	return a;
}
float CalculateAreaInscribedInASquare(float a){
	const float PI = 3.1415926535;
	float Area = (pow(a, 2) * PI) / 4;
	return Area;
}
void PrintingArea(float area) {
	cout << "The area is " << area << endl;
}
int main() {
	PrintingArea(CalculateAreaInscribedInASquare(ReadingNumber()));
}