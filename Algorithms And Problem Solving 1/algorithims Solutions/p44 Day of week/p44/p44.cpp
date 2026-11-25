#include <iostream>
using namespace std;
enum enDays {fri = 0, sat = 1 ,sun =2 ,mon = 3,  tue =4 , wed =5 , thu =6};
enDays ReadInRange(string message, int from , int to) {
	int number = 0;
	do {
		cout << message << endl;
		cin >> number;

	} while (number<from || number > to);
	return (enDays)number;
}
string WhichDay(enDays Days) {
	switch (Days){
	case enDays::fri:
		return "Friday";
	case enDays::sat:
		return "Saturday";
	case enDays::sun:
		return "Sunday";
	case enDays::mon:
		return "Monday";
	case enDays::tue:
		return "Tuesday";
	case enDays::wed:
		return "Wednesday";
	case enDays::thu :
		return "Thursday";
	default:
		return "Wrong Day";
	}
}

int main() {
	cout << WhichDay(ReadInRange("Please enter day number, fri = 0, sat = 1 ,sun =2 ,mon = 3,  tue =4 , wed =5 , thu =6 :  ", 0, 7)) << endl;

}