#include <iostream>
using namespace std;
enum enMonths {jan = 1 , feb =2 , mar = 3 , apr =4 , may = 5, jun = 6, jul = 7, aug=8,sep=9,oct=10,nov=11,dec=12};
enMonths ReadInRange(string message, int from, int to) {
	int number = 0;
	do {
		cout << message << endl;
		cin >> number;

	} while (number<from || number > to);
	return (enMonths)number;
}
string WhichMonth(enMonths month) {
	switch (month) {
	case enMonths::jan:
		return "Jan";
	case enMonths::feb:
		return "Feb";
	case enMonths::mar:
		return"Mar";
	case enMonths::apr:
		return "Apr";
	case enMonths::may:
		return "May";
	case enMonths::jun:
		return "Jun";
	case enMonths::jul:
		return "jul";
	case enMonths::aug:
		return"aug";
	case enMonths::sep:
		return "Sep";
	case enMonths::oct:
		return "Oct";
	case enMonths::nov:
		return "Nov";
	case enMonths::dec:
		return "Dec";
	default : 
		return "Wrong month";
	}
}
int main() {
	cout << WhichMonth(ReadInRange("Please enter month number jan = 1 , feb =2 , mar = 3 , apr =4 , may = 5, jun = 6, jul = 7, aug=8, sep=9, oct=10, nov=11, dec=12 ", 0, 13)) << endl;
}