#include <iostream>
using namespace std;
int ReadNumber() {
	int number = 0;
	cout << "Please enter a number : " << endl;
	cin >> number; 
	return number; 
}
int ReadPower() {
	int power = 0;
	cout << "Please enter a power : " << endl;
	cin >> power;
	return power;
}
int PowerOfM(int num,  int power ) {
	int PoweredNumber = 1;
	
	if (power == 0) {
		return PoweredNumber; 
	}
	else
		for (int i = 1; i <= power; i++) {
			PoweredNumber *= num;
	}
	return PoweredNumber;
}
void PrintingFunction(int a) {
	cout << a << endl;
}
int main() {
	PrintingFunction(PowerOfM(ReadNumber(), ReadPower()));

}