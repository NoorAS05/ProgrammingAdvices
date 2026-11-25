#include <iostream>
#include <cmath>
using namespace std;
float ReadAfloatNumber(string message) {
	float number = 0;
	cout << message << endl;
	cin >> number;
	return number;
}
int MyFloor(float number) {
	int IntPart = (int)number;
	if (number > 0)
		return IntPart;
	else
		return --IntPart;

}
int main() {
	float Number = ReadAfloatNumber("Enter a flaot number");
	cout << "My floor : " << MyFloor(Number) << endl;
	cout << "C++ floor : " << floor(Number) << endl;
}
