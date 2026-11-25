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

string ReturnDayName(int day, sDate &date) {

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

	return "Today is " + ReturnDayName(CalculateDayIndex(date.day, date.month, date.year), date)
		+"\t,\t" + GetDateInString(date); 
}
bool IsItWeekend(sDate date) {
	return (CalculateDayIndex(date.day, date.month, date.year) >= 5) ? true : false;
}
bool IsItTheEndOfTheWeek(sDate date) {
	return (CalculateDayIndex(date.day, date.month, date.year) == 6) ? true : false;
}
bool IsItABusinessDay(sDate date) {
	return !IsItWeekend(date);
}
short DaysUntilEndofWeek(sDate date) {
	return 6 - CalculateDayIndex(date.day, date.month, date.year);
}
short DaysUntilEndofmonth(sDate date) {
	return DaysInMonth(date.month,date.year) - date.day;
}
short DaysUntilEndofYear(sDate date) {
	return isLeapYear(date.year) ? 366 - CountFromTheBeginning(date.day, date.month, date.year) :
		365 - CountFromTheBeginning(date.day, date.month, date.year);
}

int main() {

	sDate Date = ReadFullDate();

	cout << ReturnDayAndDateNames(Date) << endl;

	cout << "\n\nIs it the End of the week?" << endl;
	(IsItTheEndOfTheWeek(Date)) ? cout << "yes" : cout << "no";


	cout << "\n\nIs it a weekend?" << endl;
	(IsItWeekend(Date)) ? cout << "yes" : cout << "no";

	cout << "\n\nIs it business day?" << endl;
	(IsItABusinessDay(Date)) ? cout << "yes" <<endl : cout << "no"<<endl;

	cout << "Days left until the end of the week : " << DaysUntilEndofWeek(Date) << " Day(s)"<<endl;
	cout << "Days left until the end of the month : " << DaysUntilEndofmonth(Date) << " Day(s)"<<endl;
	cout << "Days left until the end of the year : " << DaysUntilEndofYear(Date) << " Day(s)"<<endl;





}