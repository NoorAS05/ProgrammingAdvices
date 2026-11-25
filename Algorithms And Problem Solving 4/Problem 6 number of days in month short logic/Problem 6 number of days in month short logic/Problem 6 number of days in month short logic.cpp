#include <iostream>
using namespace std;

bool isLeapYear(short year) {
	return (year % 400 == 0 && year % 100 != 0) || (year % 4 == 0);
}
short DaysInMonth(short month,short year) {
	short arr31Days[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
	for (short i = 1; i <= 7; i++) {
		return (month < 1 || month > 12) ? 0 : (month == 2) ? (isLeapYear(year) ? 29 : 28) : arr31Days[month - 1];
	}
}
short readMonth() {
	short month;
	cout << "enter a month : " << endl;
	cin >> month;
	return month;
}
short readYear() {
	short year;
	cout << "enter a year : " << endl;
	cin >> year;
	return year;
}

int main() {
	short month = readMonth();
	short year = readYear();
	cout << "Days in [" << month << "] :" << DaysInMonth(month, year) << endl;

	return 0;
}