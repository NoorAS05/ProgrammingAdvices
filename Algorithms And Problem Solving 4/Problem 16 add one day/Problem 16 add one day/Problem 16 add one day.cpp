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
int CountFromTheBeginning(short day, short month, short year) {
	int number = 0;
	for (int i = 1; i < month; i++) {
		number += DaysInMonth(i, year);
	}
	return number + day;
}

sDate AddDaysToDate(short days, sDate date) {

	short remainingDays = days + CountFromTheBeginning(date.day, date.month, date.year);
	short MonthDays = 0;

	date.month = 1;

	while (true) {
		MonthDays = DaysInMonth(date.month, date.year);

		if (remainingDays > MonthDays) {
			remainingDays -= MonthDays;
			date.month++;
			if (date.month > 12) {
				date.month = 1;
				date.year++;

			}

		}
		else {
			date.day = remainingDays;
			break;
		}
	}
	return date;
}
bool istheLastMonth(short month) {
	return (month == 12);
}
bool istheLastDay(short day, short month, short year) {
	return (DaysInMonth(month, year) == day) ? true : false;
}
sDate IncreaseDateByOneDay(sDate date) {
	if (istheLastDay(date.day,date.month,date.year)) {
		date.day = 1;
		if (istheLastMonth(date.month)) { 
			date.year++;
			date.month = 1;
		}
				
		else
			date.month++;
	}
	else
		date.day++;
	return date;

}

int main() {
	sDate date = ReadFullDate();
	
	cout << "\n\n\nDate before increasing:\t" << date.day << "/" << date.month << "/" << date.year << endl;
	/////// / / / // / / / / /
	date = IncreaseDateByOneDay(date);
	cout << "\n\n\nDate after increasing:\t" << date.day << "/" << date.month << "/" << date.year << endl;
	
}