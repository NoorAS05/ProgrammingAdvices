#include <iostream>
using namespace std;
struct strTime {
	int NumOfDays; 
	int NumOfHours;
	int NumOfmins;
	int NumOfseconds;
};
int ReadPositiveNumber(string message) {
	int number = 0;
	do {
		cout << message << endl;
		cin >> number;
	} while (number <= 0);
	return number;
}
strTime ReadTime() {
	strTime x;
	x.NumOfDays = ReadPositiveNumber("Please enter number of days: ");
	x.NumOfHours = ReadPositiveNumber("Please enter number of hours: ");
	x.NumOfmins = ReadPositiveNumber("Please enter number of mins: ");
	x.NumOfseconds = ReadPositiveNumber("Please enter number of seconds: ");
	return x; 
}
int CalculateSeconds(strTime x) {
	return (x.NumOfDays * 24 * 60 * 60) + (x.NumOfHours * 60 * 60) + (x.NumOfmins * 60) + x.NumOfseconds;
}

int main() {
	
	cout << CalculateSeconds(ReadTime()) << " Seconds" << endl;

}