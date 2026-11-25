#include <iostream>
#include <cstdlib>
using namespace std;

short readYear() {
	short year;
	cout << "\nenter year : ";
	cin >> year;
	return year;
}

short readMonth() {
	short month;
	cout << "\nenter month : ";
	cin >> month;
	return month;
}

short readDay() {
	short Day;
	cout << "\nenter day : ";
	cin >> Day;
	return Day;
}

bool isLeapYear(short year) {
	return ((year % 400 == 0) && (year % 100 != 0)) || (year % 4 == 0);
}


short DaysInMonth(short month, short year) {
	short arr31Days[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
	for (short i = 1; i <= 7; i++) {
		return (month < 1 || month > 12) ? 0 : (month == 2) ? (isLeapYear(year) ? 29 : 28) : arr31Days[month - 1];
	}

}
bool istheLastMonth(short month) {
	return (month == 12) ;
}
bool istheLastDay(short day, short month, short year) {
	return (DaysInMonth(month, year) == day) ? true : false;
}
int main() {
	short day = readDay();
	short month = readMonth();
	short year = readYear();
	// is the last month or not 

	if (istheLastMonth(month))
		cout << "\n\nYes its the last month in the year" << endl;
	else
		cout << "\n\n no its not the last month in the year" << endl;;

	// is the last day or not 
	if (istheLastDay(day,month,year))
		cout << "\n\nYes its the last day in the month" << endl;
	else
		cout << "\n\n no its not the last day in the month" << endl;;
	return 0;
}