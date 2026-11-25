#include <iostream>
using namespace std;

bool isLeapYear(short year) {
	return ((year % 400 == 0) && (year % 100 != 0)) || (year % 4 == 0);
}
short EnterYear() {
	short year;
	cout << "Enter a Year" << endl;
	cin >> year;
	return year;
}
int main() {

	short year = EnterYear();

	if (isLeapYear(year)) {
		cout << "is a leap year" << endl;
	}
	else {
		cout << "it's not a leap year" << endl;
	}

	return 0;
}