#include <iostream>
#include <cmath>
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
	cout << "\nEnter day : ";
	cin >> Day;
	return Day;
}

int CalculateDayIndex(short day,short month,short year) {
	int a = (14 - month) / 12;
	int y = year - a;
	int m = month + (12*a) - 2;

	// now we calculate through Gregorian Calender 
	return (day + y + (y / 4) - (y / 100) + (y/ 400) + ((31 * m) / 12)) % 7;

	
}
string ReturnDayName(int day) {
	
	string arrDay[] = { "Sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday" };

	return arrDay[day];
	}
int main() {

	
	cout << ReturnDayName(CalculateDayIndex(readDay(), readMonth(), readYear())) << endl;
	
	return 0;
}