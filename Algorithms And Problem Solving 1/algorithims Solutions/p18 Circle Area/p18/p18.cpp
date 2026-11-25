#include <iostream>
#include <cmath>
using namespace std;

float ReadingNumbers() {
	float r;
	cout << "Please enter a number : " << endl;
	cin >> r; 
	return r; 
}
float CalculatingCircleArea(float r) {
	 float PI = 3.14;
	 float Area = PI * pow(r, 2);
	 return Area;
}
void PrintingArea(float x) {
	cout << "The Area is " << x << endl;
}
int main() {
	
	PrintingArea(CalculatingCircleArea(ReadingNumbers()));
}