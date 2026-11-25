#include <iostream>
#include<string>
#include <cstdlib>
using namespace std;

short readYear() {
	short year;
	cout << "\nEnter year : ";
	cin >> year;
	return year;
}

short readMonth() {
	short month;
	cout << "\nEnter month : ";
	cin >> month;
	return month;
}

short readDay() {
	short Day;
	cout << "\nEnter day : ";
	cin >> Day;
	return Day;
}
short readDayToadd() {
	short DayToAdd;
	cout << "\n Enter Number of days to add: ";
	cin >> DayToAdd;
	return DayToAdd;
}
struct sDate {
	short day;
	short month;
	short year;
};

bool isLeapYear(short year) {
	return ((year % 400 == 0) && (year % 100 != 0)) || (year % 4 == 0);
}

int CalculateDayIndex(short day, short month, short year) {
	int a = (14 - month) / 12;
	int y = year - a;
	int m = month + (12 * a) - 2;

	// now we calculate through Gregorian Calender 
	return (day + y + (y / 4) - (y / 100) + (y / 400) + ((31 * m) / 12)) % 7;


}

short DaysInMonth(short month, short year) {
	short arr31Days[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
	for (short i = 1; i <= 7; i++) {
		return (month < 1 || month > 12) ? 0 : (month == 2) ? (isLeapYear(year) ? 29 : 28) : arr31Days[month - 1];
	}

}
sDate ReadFullDate()
{
	sDate Date;
	Date.day = readDay();
	Date.month = readMonth();
	Date.year = readYear();
	return Date;
}

string MonthShortName(short MonthNumber)
{
	string Months[12] = { "Jan", "Feb", "Mar",
	"Apr", "May", "Jun",
	"Jul", "Aug", "Sep",
	"Oct", "Nov", "Dec"
	};
	return (Months[MonthNumber - 1]);
}
bool isDate1EqualToDate2(sDate date1, sDate date2) {

	return (date1.year == date2.year) ? (date1.month == date2.month) ? ((date1.day == date2.day) ? true : false) : false : false;
}


int main() {
	sDate date1 = ReadFullDate();
	sDate date2 = ReadFullDate();

	if (isDate1EqualToDate2(date1, date2))
		cout << "\n yes, date 1 is equal to date 2 " << endl;
	else
		cout << "\n no, date 2 is not equal to date 1 " << endl;

}