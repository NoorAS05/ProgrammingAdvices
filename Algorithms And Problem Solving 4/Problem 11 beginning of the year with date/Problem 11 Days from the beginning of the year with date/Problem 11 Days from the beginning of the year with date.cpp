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

sDate GetDateFromDayinOrderInyear(short DaysIntheYear, short year) {
	sDate date;

	short remainingDays = DaysIntheYear;
	short MonthDays = 0;

	date.month = 1;
	date.year = year;

	while (true) {
		MonthDays = DaysInMonth(date.month, year);

		if (remainingDays > MonthDays) {
			remainingDays -= MonthDays;
			date.month++;
		}
		else {
			date.day = remainingDays;
			break;
		}
	}
	return date;
}
int main() {
	int day = readDay();
	int month = readMonth();
	int year = readYear();
	short countday = CountFromTheBeginning(day, month, year);
	cout << "\n\n\nNumber of days passed from the beginning of the year: " << countday<< endl;


	// // / // / / / // / / / / /
	sDate date;
	date = GetDateFromDayinOrderInyear(countday, year);
	cout << "\n\n\nAnd the date of the day [" << countday << "] is :\t"<<date.day<<"/"<<date.month<<"/"<<date.year<<endl;
}