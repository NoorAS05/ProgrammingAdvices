#include <iostream>
#include <cmath>
using namespace std;
float ReadAfloatNumber(string message) {
	float number = 0;
	cout << message << endl;
	cin >> number;
	return number;
}
float GetFractionPart(float Number) {
	return Number - int(Number);
} 
int MyCeil(float Number) {

	if (abs(GetFractionPart(Number)) > 0)
		if (Number > 0)
			return int(Number) + 1;
		else
			return int(Number);
	else 
		return Number;
}
int main() {
	float Number = ReadAfloatNumber("Enter a flaot number");
	cout << "My floor : " << MyCeil(Number) << endl;
	cout << "C++ floor : " << ceil(Number) << endl;
}
