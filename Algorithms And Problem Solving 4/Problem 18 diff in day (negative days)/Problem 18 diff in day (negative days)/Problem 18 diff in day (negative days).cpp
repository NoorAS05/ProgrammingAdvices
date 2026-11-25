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
void SwapDates(sDate& date1, sDate& date2) {
	sDate tempdate;
	tempdate.day = date1.day;
	tempdate.month = date1.month;
	tempdate.year = date1.year;
	
	
	date1.day = date2.day;
	date1.month = date2.month;
	date1.year = date2.year;
	
	date2.day = tempdate.day;
	date2.month = tempdate.month;
	date2.year =  tempdate.year;

}
bool isDate1LessthanDate2(sDate date1, sDate date2) {

	return (date1.year < date2.year) ? true : ((date1.year == date2.year) ? (date1.month < date2.month ? true : (date1.month == date2.month ? date1.day < date2.day : false)) : false);
}
int diffinDays(sDate date1, sDate date2, bool includeLastDay = false	) {
	int difference = 0;
	short swapflagvalue = 1;
	
	if (!isDate1LessthanDate2(date1, date2)) {
		SwapDates(date1,date2);
		swapflagvalue = -1;
	}


	while ((isDate1LessthanDate2(date1, date2))) {
		difference++;
		date1 = IncreaseDateByOneDay(date1);
	}
	
	return (includeLastDay) ? ++difference * swapflagvalue: difference*swapflagvalue;
	

}


int main() {
	sDate date1 = ReadFullDate();
	sDate date2 = ReadFullDate();

	// difference in negative days so date 1 should be bigger than date 2 
	cout << "\nDifference in dates without the end day is  " << diffinDays(date1, date2) << endl;
	cout << "\nDifference in dates with the end is  " << diffinDays(date1, date2, true) << endl;
}