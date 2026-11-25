#include <iostream>
using namespace std;

bool isLeapYear(short year) {
	return ((year % 400 == 0) && (year % 100 != 0)) || (year % 4 == 0);
}


short DaysInMonth(short month, short year) {
	if (month < 1 || month > 12) {
		return 0;
	}
	else if (month == 2) {
		return isLeapYear(year) ? 29 : 28;
	}
	short arr31[7] = { 1,3,5,7,8,10,12 };
	for (short i = 1; i <= 7; i++) {
		if (arr31[i - 1] == month) {
			return 31;
		}
	}
	return 30;
	
}

int HoursInMonth(short month, short year) {
	return DaysInMonth(month, year) * 24;
}

int MinutesInMonth(short month, short year) {
	return HoursInMonth(month, year) * 60;
}

int SecondsInMonth(short month, short year) {
	return MinutesInMonth(month, year) * 60;
}
short ReadYear() {
	short year;
	cout << "Enter a year : ";
	cin >> year;
	return year;
}

short readMonth() {
	short month;
	cout << "enter a month : ";
	cin >> month;
	return month;
}

int main() {
	short year = ReadYear();
	short month = readMonth();

	cout << "Number of Days		in the month [" << month << "] is: " << DaysInMonth(month,year) << endl;
	cout << "Number of hours		in the month [" << month << "] is: " << HoursInMonth(month,year) << endl;
	cout << "Number of minutes	in the month [" << month << "] is: " << MinutesInMonth(month,year) << endl;
	cout << "Number of seconds	in the month [" << month << "] is: " << SecondsInMonth(month, year) << endl; 
	return 0;
}