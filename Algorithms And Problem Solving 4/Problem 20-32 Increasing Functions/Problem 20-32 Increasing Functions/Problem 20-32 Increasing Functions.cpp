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
void IncreaseDateByoneDays(sDate& date) {

	short remainingDays = 1 + CountFromTheBeginning(date.day, date.month, date.year);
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
	
}
void IncreaseDateByXDays(short days,sDate &date) {
	for (short i = 1; i <= days; i++) {
		IncreaseDateByoneDays(date);
	}

}
void IncreaseDateByOneWeek(sDate& date) {

	short remainingDays = 7 + CountFromTheBeginning(date.day, date.month, date.year);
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
	
}
void IncreaseDateByXWeeks(short weeks,sDate& date) {

	for (short i = 1; i <= weeks; i++) {
		IncreaseDateByOneWeek(date);
	}
		
}
void IncreaseDateByoneMonth(sDate& date) {
	if (date.month + 1 > 12) {
		date.month = 1;
		date.year++;
	}
	else {
		date.month++;
	}
	short numberofDaysinCurrentMonth = DaysInMonth(date.month, date.year);
	if (date.day > numberofDaysinCurrentMonth) {
		date.day = numberofDaysinCurrentMonth;
	}

}
void IncreaseDateByXMonths(short months , sDate& date) {

	while (months > 0) {
		months--;
		IncreaseDateByoneMonth(date);
	}
	
}
void IncreaseDateByOneYear(sDate& date) {

	date.year++;
}
void IncreaseDateByXYear(short years,sDate& date) {
	while (years != 0) {
		years--;
		IncreaseDateByOneYear(date);
	}
}
void IncreaseDateByXYearfaster(short years,sDate& date) {
	date.year += years;

} //

void IncreaseDateByOneDecade(sDate& date) {
	date.year += 10;

}

void IncreaseDateByXDecade(short decades,sDate& date) {

	while (decades != 0) {
		decades--;
		date.year += 10;
	}

}
void IncreaseDateByXDecadesFaster(short decades, sDate& date) {

	date.year += decades * 10;

} //

void IncreaseDateByOneCentury(sDate& date) {

	date.year +=100;
}
void IncreaseDateByOneMillenium(sDate& date) {

	date.year += 1000;
}
int main() {
	sDate date = ReadFullDate();
	

	// // / // / / / // / / / / /
	cout << "\n\n\nDate after "<< endl;

	IncreaseDateByoneDays(date);
	cout << "01- adding one day:\t" << date.day << "/" << date.month << "/" << date.year << endl;

	IncreaseDateByXDays(10,date);
	cout << "02- adding 10 days:\t" << date.day << "/" << date.month << "/" << date.year << endl;
	IncreaseDateByOneWeek(date);
	cout << "03- adding 10 days:\t" << date.day << "/" << date.month << "/" << date.year << endl;

	IncreaseDateByXWeeks(10, date);
	cout << "04- adding 10 days:\t" << date.day << "/" << date.month << "/" << date.year << endl;

	IncreaseDateByoneMonth(date);
	cout << "05- adding one month:\t" << date.day << "/" << date.month << "/" << date.year << endl;

	IncreaseDateByXMonths(5,date);
	cout << "06- adding 5 months:\t" << date.day << "/" << date.month << "/" << date.year << endl;

	IncreaseDateByOneYear(date);
	cout << "07- adding one year:\t" << date.day << "/" << date.month << "/" << date.year << endl;

	IncreaseDateByXYear(10,date);
	cout << "08- adding 10 years:\t" << date.day << "/" << date.month << "/" << date.year << endl;

	IncreaseDateByXYearfaster(10,date);
	cout << "09- adding 10 years faster:\t" << date.day << "/" << date.month << "/" << date.year << endl;

	IncreaseDateByOneDecade(date);
	cout << "10- adding one decade:\t" << date.day << "/" << date.month << "/" << date.year << endl;

	IncreaseDateByXDecade(10,date);
	cout << "11- adding 10 decade(s):\t" << date.day << "/" << date.month << "/" << date.year << endl;

	IncreaseDateByXDecadesFaster(10,date);
	cout << "12- adding 10 decade(s) faster:\t" << date.day << "/" << date.month << "/" << date.year << endl;

	IncreaseDateByOneCentury(date);
	cout << "13- adding one century:\t" << date.day << "/" << date.month << "/" << date.year << endl;

	IncreaseDateByOneMillenium(date);
	cout << "14- adding one millenium:\t" << date.day << "/" << date.month << "/" << date.year << endl;

}	