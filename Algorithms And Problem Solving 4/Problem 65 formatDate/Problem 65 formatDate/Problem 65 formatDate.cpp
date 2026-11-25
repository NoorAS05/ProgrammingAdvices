#include <iostream>
#include<string>
#include <cstdlib>
#include <vector>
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
bool validateDate(sDate date) {
	if (date.day >= 1 && date.day <= DaysInMonth(date.month, date.year)) {
		if (date.month >= 1 && date.month <= 12) {
			if (date.year > 0) {
				return true;
			}
		}
	}
	return false;
}
vector <string> splitEachWordIntoVector(string word, string delim) {

	vector <string> word2;
	short pos = 0;
	string sWord;
	while ((pos = word.find(delim)) != std::string::npos) {
		sWord = word.substr(0, pos);
		if (sWord != "") {
			word2.push_back(sWord);
		}
		word.erase(0, pos + delim.length());
	}
	if (word != "") {
		word2.push_back(word);
	}
	return word2;
}

sDate StringToDate(string DateinString) {
	sDate date;
	vector <string> vDate;
	vDate = splitEachWordIntoVector(DateinString, "/");
	date.day = stoi(vDate[0]);
	date.month = stoi(vDate[1]);
	date.year = stoi(vDate[2]);

	return date;
}

string readStringDate(string Message) {
	string DateString;
	cout << Message << endl;
	getline(cin, DateString);
	return DateString;
}

string GetDateInString(sDate date) {
	return to_string(date.day) + "/" + to_string(date.month) + "/" + to_string(date.year) + "\n";
}
string ReplaceInStringUsingBuiltInFunction(string s1, string StringToreplace, string sReplace_To) {

	short pos = s1.find(StringToreplace);
	while (pos != std::string::npos) {
		s1 = s1.replace(pos, StringToreplace.length(), sReplace_To);
		pos = s1.find(StringToreplace);
	}
	return s1;
}
string FormatDate(sDate date , string DateFormat = "dd/mm/yyyy") {

	string FormattedDateString = "";
	FormattedDateString = ReplaceInStringUsingBuiltInFunction(DateFormat,"dd",to_string(date.day));
	FormattedDateString = ReplaceInStringUsingBuiltInFunction(FormattedDateString,"mm",to_string(date.month));
	FormattedDateString = ReplaceInStringUsingBuiltInFunction(FormattedDateString,"yyyy",to_string(date.year));
	return FormattedDateString;
}

int main() {
	
	string DateString = readStringDate("Enter date as dd/mm/yyyy : ");
	sDate date = StringToDate(DateString);

	cout << "\n" << FormatDate(date,"dd/mm/yyyy") << endl;
	cout << "\n" << FormatDate(date,"dd/yyyy/mm") << endl;
	cout << "\n" << FormatDate(date,"mm/dd/yyyy") << endl;
	cout << "\n" << FormatDate(date,"Day : dd \nMonth : mm \nYear : yyyy") << endl;
}