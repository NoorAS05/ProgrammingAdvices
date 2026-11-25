#include <iostream>
using namespace std;
void ReadingNumber(float &num1, float &num2){
	cout << "Please enter number 1 :" << endl;
	cin >> num1;
	cout << "Please enter number 2 " << endl;
	cin >> num2;
}
float FindingArea(float A, float D) {
	float Area = (A / 2) * D;
	return Area;
}
void Printing(float y) {
	cout << "The area is : "<<y << endl;
}
int main() {
	float num1 = 0, num2 = 0;
	ReadingNumber(num1, num2);
	Printing(FindingArea(num1, num2));
}