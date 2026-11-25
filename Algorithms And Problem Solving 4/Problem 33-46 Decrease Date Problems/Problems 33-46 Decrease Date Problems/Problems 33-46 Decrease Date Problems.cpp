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
void decreaseDateByoneDay(sDate& date) {

	if (date.day == 1) {
		if (date.month == 1) {
			date.day = 31;
			date.month = 12;
			date.year--;
		}
		else
		{
			date.day = DaysInMonth(date.month, date.year);
			date.month--;
		}
	

	}
	else
		date.day--;

}
void decreaseDateByXDays(short days, sDate& date) {
	for (short i = 1; i <= days; i++) {
		decreaseDateByoneDay(date);
	}

}
void decreaseDateByOneWeek(sDate& date) {

	for (int i = 1; i <= 7; i++) {
		decreaseDateByoneDay(date);
	}

}
void decreaseDateByXWeeks(short weeks, sDate& date) {

	for (short i = 1; i <= weeks; i++) {
		decreaseDateByOneWeek(date);
	}

}
void decreaseDateByoneMonth(sDate& date) {
	if (date.month==1){
		date.month = 12;
		date.year--;
	}
	else {
		date.month--;
	}
	short numberofDaysinCurrentMonth = DaysInMonth(date.month, date.year);
	if (date.day > numberofDaysinCurrentMonth) {
		date.day = numberofDaysinCurrentMonth;
	}

}
void decreaseDateByXMonths(short months, sDate& date) {

	while (months > 0) {
		months--;
		decreaseDateByoneMonth(date);
	}

}
void decreaseDateByOneYear(sDate& date) {

	date.year--;
}
void decreaseDateByXYear(short years, sDate& date) {
	while (years != 0) {
		years--;
		decreaseDateByOneYear(date);
	}
}
void decreaseDateByXYearfaster(short years, sDate& date) {
	date.year -= years;

} //
void decreaseDateByOneDecade(sDate& date) {
	date.year -= 10;

}

void decreaseDateByXDecade(short decades, sDate& date) {

	while (decades != 0) {
		decades--;
		date.year -= 10;
	}

}
void decreaseDateByXDecadesFaster(short decades, sDate& date) {

	date.year -= decades * 10;

} //

void decreaseDateByOneCentury(sDate& date) {

	date.year -= 100;
}
void decreaseDateByOneMillenium(sDate& date) {

	date.year -= 1000;
}
int main() {
	sDate date = ReadFullDate();


	// // / // / / / // / / / / /
	cout << "\n\n\nDate after " << endl;

	decreaseDateByoneDay(date);
	cout << "01- Subtracting one day:\t" << date.day << "/" << date.month << "/" << date.year << endl;

	decreaseDateByXDays(10, date);
	cout << "02- Subtracting 10 days:\t" << date.day << "/" << date.month << "/" << date.year << endl;
	decreaseDateByOneWeek(date);
	cout << "03- Subtracting one week:\t" << date.day << "/" << date.month << "/" << date.year << endl;

	decreaseDateByXWeeks(10, date);
	cout << "04- Subtracting 10 weeks:\t" << date.day << "/" << date.month << "/" << date.year << endl;

	decreaseDateByoneMonth(date);
	cout << "05- Subtracting one month:\t" << date.day << "/" << date.month << "/" << date.year << endl;

	decreaseDateByXMonths(5, date);
	cout << "06- Subtracting 5 months:\t" << date.day << "/" << date.month << "/" << date.year << endl;

	decreaseDateByOneYear(date);
	cout << "07- Subtracting one year:\t" << date.day << "/" << date.month << "/" << date.year << endl;

	decreaseDateByXYear(10, date);
	cout << "08- Subtracting 10 years:\t" << date.day << "/" << date.month << "/" << date.year << endl;

	decreaseDateByXYearfaster(10, date);
	cout << "09- Subtracting 10 years faster:\t" << date.day << "/" << date.month << "/" << date.year << endl;

	decreaseDateByOneDecade(date);
	cout << "10- Subtracting one decade:\t" << date.day << "/" << date.month << "/" << date.year << endl;

	decreaseDateByXDecade(10, date);
	cout << "11- Subtracting 10 decade(s):\t" << date.day << "/" << date.month << "/" << date.year << endl;

	decreaseDateByXDecadesFaster(10, date);
	cout << "12- Subtracting 10 decade(s) faster:\t" << date.day << "/" << date.month << "/" << date.year << endl;

	decreaseDateByOneCentury(date);
	cout << "13- Subtracting one century:\t" << date.day << "/" << date.month << "/" << date.year << endl;

	decreaseDateByOneMillenium(date);
	cout << "14- Subtracting one millenium:\t" << date.day << "/" << date.month << "/" << date.year << endl;

}