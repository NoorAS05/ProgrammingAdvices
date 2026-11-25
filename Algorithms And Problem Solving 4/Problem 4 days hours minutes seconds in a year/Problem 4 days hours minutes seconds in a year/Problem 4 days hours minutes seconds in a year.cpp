#include <iostream>
using namespace std;

bool isLeapYear(short year) {
	return ((year % 400 == 0) && (year % 100 != 0)) || (year % 4 == 0);
}
short daysInAyear(short year) {
	return isLeapYear(year) ? 366 : 365;
}
int HoursInAyear(short year) {
	return daysInAyear(year) * 24;
}
int MinutesInAyear(short year) {
	return HoursInAyear(year) * 60;
}
int SecondsInAyear(short year) {
	return MinutesInAyear(year) * 60;
}
short ReadYear() {
	short year;
	cout << "enter a year " << endl;
	cin >> year;
	return year;
}

int main() {
	short year = ReadYear();
		cout << "Number of Days		in [" << year << "] is : " << daysInAyear(year) << endl;
		cout << "Number of hours		in [" << year << "] is : " << HoursInAyear(year) << endl;;
		cout << "Number of minutes	in [" << year << "] is : " << MinutesInAyear(year)<<endl;
		cout << "Number of seconds	in [" << year << "] is : " << SecondsInAyear(year) << endl;;
}