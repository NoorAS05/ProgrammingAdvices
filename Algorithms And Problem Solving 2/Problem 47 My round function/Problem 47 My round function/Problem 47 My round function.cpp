#include <iostream>
#include <cmath>
using namespace std;
float ReadAFloatNumber(string message) {
	float Number = 0;
	cout << message << endl;
	cin >> Number;
	return Number;

}

float GetFractionPart(float number) {
	return number - (int)number;
}
int MyRound(float number) {
	int IntPart = (int)number;
	
	if (abs(GetFractionPart(number) >= 0.5)) {
		if(number > 0 )
		return ++IntPart;
		else
		return --IntPart;
	}
	
	else
		return IntPart;
}
int main() {
	float Number = ReadAFloatNumber("enter a float number");
	cout << "Myround functoin " << MyRound(Number) << endl;
	cout << "C++ :" << round(Number) << endl;
}