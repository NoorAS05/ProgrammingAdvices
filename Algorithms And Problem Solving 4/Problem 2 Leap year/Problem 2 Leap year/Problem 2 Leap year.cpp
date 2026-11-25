#include <iostream>
using namespace std;

bool isLeapYear(int year) {
	if (year % 400 == 0) {
		return true;
	}
	else if (year % 100 == 0) {
		return false;
	}
	else if (year % 4 == 0) {
		return true;
	}
	return false;
}

int ReadNumber(string Message) {
	int number = 0;
	cout << Message << endl;
	cin >> number;
	return number;

}
int main() {
	if (isLeapYear(ReadNumber("Enter a year"))) {
		cout << "it is Leap year" << endl;;
	}
	else {
		cout<<"it's not a leap year"<<endl;
	}
}