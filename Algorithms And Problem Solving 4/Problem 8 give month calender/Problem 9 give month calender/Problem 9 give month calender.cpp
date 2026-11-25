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
short DayOfWeekOrder(short Day, short Month, short Year)
{
	short a, y, m;
	a = (14 - Month) / 12;
	y = Year - a;
	m = Month + (12 * a) - 2;
	// Gregorian:
	//0:sun, 1:Mon, 2:Tue...etc
	return (Day + y + (y / 4) - (y / 100) + (y / 400) + ((31 * m)
		/ 12)) % 7;
}
string DayShortName(short DayOfWeekOrder)
{
	string arrDayNames[] = {
	"Sun","Mon","Tue","Wed","Thu","Fri","Sat" };
	return arrDayNames[DayOfWeekOrder];
}
void PrintCalendar(short month, short year) {
	int current = CalculateDayIndex(1, month, year);
	int NumberOfDays = DaysInMonth(month, year);

	printf("\n_______________%s_______________\n\n",
		MonthShortName(month).c_str());
	printf("  Sun  Mon  Tue  Wed  Thu  Fri  Sat\n");
	int i; //counter
	for (i = 0; i < current; i++) {
		printf("   ");
	}
	for (int j = 1; j <= NumberOfDays; j++) {
		printf("%5d", j);

		if (++i == 7) {
			i = 0;
			printf("\n");
		}
	}
	printf("\n_________________________________\n");
}

void PrintYearCalendar(int year) {
	for (int i = 1; i <= 12; i++) {
		PrintCalendar(i, year);
	}
}

int main() {

	PrintCalendar(readMonth(), readYear());
}