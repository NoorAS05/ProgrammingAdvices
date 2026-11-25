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

	bool isWeekend = false;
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
int CalculateDayIndex(sDate date) {
	int a = (14 - date.month) / 12;
	int y = date.year - a;
	int m = date.month + (12 * a) - 2;

	// now we calculate through Gregorian Calender 
	return (date.day + y + (y / 4) - (y / 100) + (y / 400) + ((31 * m) / 12)) % 7;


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

string ReturnDayName(int day, sDate& date) {

	string arrDay[] = { "Sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday" };
	if (day >= 5) {
		date.isWeekend = true;
	}
	return arrDay[day];
}
string GetDateInString(sDate date) {
	return to_string(date.day) + "/" + to_string(date.month) + "/" + to_string(date.year) + "\n";
}
string ReturnDayAndDateNames(sDate date) {

	return " " + ReturnDayName(CalculateDayIndex(date.day, date.month, date.year), date)
		+ "\t,\t" + GetDateInString(date);
}
bool istheLastMonth(short month) {
	return (month == 12);
}
bool istheLastDay(short day, short month, short year) {
	return (DaysInMonth(month, year) == day) ? true : false;
}
sDate IncreaseDateByOneDay(sDate date) {
	if (istheLastDay(date.day, date.month, date.year)) {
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

bool isDate1LessthanDate2(sDate date1, sDate date2) {

	return (date1.year < date2.year) ? true : ((date1.year == date2.year) ? ((date1.month < date2.month) ? true : (date1.month == date2.month ? date1.day < date2.day : false)) : false);

}
bool IsItWeekend(sDate date) {
	return (CalculateDayIndex(date.day, date.month, date.year) >= 5) ? true : false;
}
short diffinDays(sDate date1, sDate date2, bool includeLastDay = false) {
	short difference = 0;

	while (isDate1LessthanDate2(date1, date2)) {
		difference++;
		date1 = IncreaseDateByOneDay(date1);
	}
	return (includeLastDay) ? ++difference : difference;

}
short CalculateVacationDays(sDate start, sDate end) {
	short vacationDays = 0;
	
	for (int i = start.day; i <= end.day; i++) {
		if (!IsItWeekend(start)) {
			vacationDays++;
			start.day++;
		}
	}
	return vacationDays;
}



int main() {

	cout << "Vacation start : " << endl;
	sDate VacationStart = ReadFullDate();

	cout << "\n\nVacation end : " << endl;
	sDate VacationEnd = ReadFullDate();
	ReturnDayAndDateNames(VacationStart);

	cout << "\n\n\nVacation from : " << ReturnDayAndDateNames(VacationStart)<<endl;
	cout << "Vacation to : " << ReturnDayAndDateNames(VacationEnd)<<endl;

	cout << "Actual Vacation Days :" <<CalculateVacationDays(VacationStart,VacationEnd)<< endl;

	return 0;
}