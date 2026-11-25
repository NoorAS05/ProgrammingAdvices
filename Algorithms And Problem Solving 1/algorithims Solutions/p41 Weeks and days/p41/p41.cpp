#include <iostream>
#include <string>
using namespace std;

float ReadPositiveNumber(string message) {
	float number = 0;
	do {
		cout << message << endl;
		cin >> number;
		
	} while (number <= 0);
	return number;
}
float HoursToDays(float NumOfHours) {
	return (float)NumOfHours/ 24;
}
float DaysToWeeks(float NumOfDays) {
	return (float)NumOfDays / 7;
} 

int main() {
	float Hours = ReadPositiveNumber("Please enter the number of hours: ");
	float NumOfDays = HoursToDays(Hours);
	float NumOfWeeks = DaysToWeeks(NumOfDays);
	cout << endl;
	cout << "Number of hours: " << Hours << endl;
	cout << "Number of Days: " << NumOfDays << endl;
	cout << "Number of weeks: " << NumOfWeeks << endl;	
}
