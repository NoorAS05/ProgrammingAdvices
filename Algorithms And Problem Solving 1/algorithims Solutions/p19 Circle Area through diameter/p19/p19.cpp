#include <iostream>
#include <cmath>
using namespace std;
float ReadingDiameter() {
	float D=0;
	cout << "Please enter the diameter D:" << endl;
	cin >> D;
	return D;
}
float CalculateAreaThroughDiameter(float D) {
	const float PI = 3.14;
	float Area = (PI * pow(D, 2)) / 4;
	return Area;
}
void PrintingResults(float Area) {
	cout << "The Area is : "<<Area << endl;
}
int main() {
	PrintingResults(CalculateAreaThroughDiameter(ReadingDiameter()));
}