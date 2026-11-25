#include <iostream>
#include <cmath>
#include <string>
using namespace std;
struct strTime{
	 int SecondsInDays = 24 * 60 * 60;
	 int SecondsInHours = 60 * 60;
	 int SecondsInMins = 60;
	int NumOfDays, NumOfhours, NumOfMins, NumOfSeconds;
	
};

int ReadPositiveNumber(string message) {
	int number = 0;
	do {
		cout << message << endl;
		cin >> number;
	} while (number <= 0);
	return number; 
}
string CalculatingDaysHoursMinutesSeconds(int numberOfSeconds) {
	strTime x; 
	float remainder = 0;
	x.NumOfDays = floor(numberOfSeconds / x.SecondsInDays);
	remainder = (numberOfSeconds%x.SecondsInDays);
	x.NumOfhours = floor(remainder / x.SecondsInHours);
	remainder = (int)remainder % x.SecondsInHours;
	x.NumOfMins = floor(remainder / x.SecondsInMins);
	remainder = (int)remainder % x.SecondsInMins;
	x.NumOfSeconds = remainder; 
	return to_string(x.NumOfDays) + ":" + to_string(x.NumOfhours) + ":" +  to_string(x.NumOfMins) + ":" + to_string(x.NumOfSeconds);

}
int main() {
	int totalSeconds = ReadPositiveNumber("Please enter total numbers of seconds: ");
	cout << CalculatingDaysHoursMinutesSeconds(totalSeconds);
}