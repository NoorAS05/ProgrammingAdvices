#pragma once
#pragma warning(disable : 4996)
#include <iostream>
#include <string>
#include <ctime>
#include "clsString.h"

using namespace std;
class clsDate
{
private : 
	string Date;
	struct sDate{
		short day = 0;
		short month =0 ;
		int year =0;
		bool isWeekend = false;
	};
	
	sDate structDate;
	static clsString clsStrObj; //my string class object to use (split vectors) 

	time_t now = time(0);	// current time declaration
	tm* tp = localtime(&now); //
	static short readYear() {
		short year;
		cout << "\nEnter year : ";
		cin >> year;
		return year;
	}
	static short readMonth() {
		short month;
		cout << "\nEnter month : ";
		cin >> month;
		return month;
	}
	static short readDay() {
		short Day;
		cout << "\nEnter day : ";
		cin >> Day;
		return Day;
	}
	static short readDayToadd() {
		short DayToAdd;
		cout << "\n Enter Number of days to add: ";
		cin >> DayToAdd;
		return DayToAdd;
	}
	enum enCompareDates { before = -1, equal = 0, after = 1 };


	__declspec(property(get = GetDay, put = setDay)) int day;
	__declspec(property(get = Getmonth, put = setmonth)) int month;
	__declspec(property(get = Getyear, put = setyear)) int year;

	
public: 
	//constructors
	clsDate() {
		Date = to_string(tp->tm_mday) + "/" +to_string(tp->tm_mon) + "/" + to_string(1900 +tp->tm_year);
	
		structDate.day = tp->tm_mday;
		structDate.month = tp->tm_mon+1;
		structDate.year= tp->tm_year + 1900;

		
	} 
	clsDate(string date) {
		structDate = StringToDate(date);
		if (validateDate(structDate) == false) {
			cout << "invalid date"<<endl;
			throw invalid_argument("the date you entered is not valid ");
		};
	}
	clsDate(short day,short month,int year) {
		structDate.day = day;
		structDate.month = month;
		structDate.year = year;
		if (validateDate(structDate) == false) {
			cout << "invalid date" << endl;
			throw invalid_argument("the date you entered is not valid ");
		};
	}
	clsDate(int day, int year) {
		
		structDate = GetDateFromDayinOrderInyear(day, year);
		if (validateDate(structDate) == false) {
			cout << "invalid date" << endl;
			throw invalid_argument("the date you entered is not valid ");
		};
	}
	struct sPeriods {
		sDate startDate;
		sDate endDate;
	};


	 string ReturnDateWithHoursMinutesSeconds() {
		string line ="";
		line += to_string(tp->tm_mday) + "/";
		line += to_string(tp->tm_mon+1) + "/";
		line += to_string(tp->tm_year+1900)+"/  ";
		line += to_string(tp->tm_hour)+":";
		line += to_string(tp->tm_min)+":";
		line += to_string(tp->tm_sec);
		
		return line;
		}
	 static string ReturnDetailedDate() {
		 clsDate b;
		 return b.ReturnDateWithHoursMinutesSeconds();
	 }
	//static methods
	static sDate GetDateFromDayinOrderInyear(short DaysIntheYear, short year) {
		sDate date;

		short remainingDays = DaysIntheYear;
		short MonthDays = 0;

		date.month = 1;
		date.year = year;

		while (true) {
			MonthDays = DaysInMonth(date.month, year);

			if (remainingDays > MonthDays) {
				remainingDays -= MonthDays;
				date.month++;
			}
			else {
				date.day = remainingDays;
				break;
			}
		}
		return date;
	}
	static bool isLeapYear(short year) {
		return ((year % 400 == 0) && (year % 100 != 0)) || (year % 4 == 0);
	}
	static int CalculateDayIndex(short day, short month, short year) {
		int a = (14 - month) / 12;
		int y = year - a;
		int m = month + (12 * a) - 2;

		// now we calculate through Gregorian Calender 
		return (day + y + (y / 4) - (y / 100) + (y / 400) + ((31 * m) / 12)) % 7;


	}
	static short DaysInMonth(short month, short year) {
		short arr31Days[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
		for (short i = 1; i <= 7; i++) {
			return (month < 1 || month > 12) ? 0 : (month == 2) ? (isLeapYear(year) ? 29 : 28) : arr31Days[month - 1];
		}

	}
	static sDate ReadFullDate()
	{
		clsDate x;
		sDate Date;
		Date.day = readDay();
		Date.month = readMonth();
		Date.year = readYear();
		return Date;
	}
	static string MonthShortName(short MonthNumber)
	{
		string Months[12] = { "Jan", "Feb", "Mar",
		"Apr", "May", "Jun",
		"Jul", "Aug", "Sep",
		"Oct", "Nov", "Dec"
		};
		return (Months[MonthNumber - 1]);
	}
	static int CountFromTheBeginning(short day, short month, short year) {
		int number = 0;
		for (int i = 1; i < month; i++) {
			number += DaysInMonth(i, year);
		}
		return number + day;
	}
	static sDate AddDaysToDate(short days, sDate date) {

		short remainingDays = days + CountFromTheBeginning(date.day, date.month, date.year);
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
		return date;
	}
	static bool validateDate(sDate date) {
		if (date.day >= 1 && date.day <= DaysInMonth(date.month, date.year)) {
			if (date.month >= 1 && date.month <= 12) {
				if (date.year > 0) {
					return true;
				}
			}
		}
		return false;
	}
	static sDate StringToDate(string DateinString) {
		sDate date;
		vector <string> vDate;
		vDate = clsStrObj.Split(DateinString, "/");
		date.day = stoi(vDate[0]);
		date.month = stoi(vDate[1]);
		date.year = stoi(vDate[2]);

		return date;
	}
	static string GetDateInString(sDate date) {
		return to_string(date.day) + "/" + to_string(date.month) + "/" + to_string(date.year) + "\n";
	}
	static short daysInAyear(short year) {
		return isLeapYear(year) ? 366 : 365;
	}
	static int HoursInAyear(short year) {
		return daysInAyear(year) * 24;
	}
	static int MinutesInAyear(short year) {
		return HoursInAyear(year) * 60;
	}
	static int SecondsInAyear(short year) {
		return MinutesInAyear(year) * 60;
	}
	static int HoursInMonth(short month, short year) {
		return DaysInMonth(month, year) * 24;
	}
	static int MinutesInMonth(short month, short year) {
		return HoursInMonth(month, year) * 60;
	}
	static int SecondsInMonth(short month, short year) {
		return MinutesInMonth(month, year) * 60;
	}
	static string ReturnDayName(int day) {

		string arrDay[] = { "Sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday" };

		return arrDay[day];
	}
	static short DayOfWeekOrder(short Day, short Month, short Year)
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
	static string DayShortName(short DayOfWeekOrder)
	{
		string arrDayNames[] = {
		"Sun","Mon","Tue","Wed","Thu","Fri","Sat" };
		return arrDayNames[DayOfWeekOrder];
	}
	static void PrintMonthCalender(short month, short year) {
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
	static void PrintYearCalendar(int year) {
		for (int i = 1; i <= 12; i++) {
			PrintMonthCalender(i, year);
		}
	}
	static bool isDate1LessthanDate2(sDate date1, sDate date2) {

		return (date1.year < date2.year) ? true : ((date1.year == date2.year) ? (date1.month < date2.month ? true : (date1.month == date2.month ? date1.day < date2.day : false)) : false);
	}
	static bool isDate1EqualToDate2(sDate date1, sDate date2) {

		return (date1.year == date2.year) ? (date1.month == date2.month) ? ((date1.day == date2.day) ? true : false) : false : false;
	}
	static bool istheLastMonth(short month) {
		return (month == 12);
	}
	static bool istheLastDay(short day, short month, short year) {
		return (DaysInMonth(month, year) == day) ? true : false;
	}
	static sDate IncreaseDateByOneDay(sDate date) {
		if (istheLastDay(date.day, date.month, date.year)) {
			date.day = 1;
			if (istheLastMonth(date.month)) {
				date.year++;
				date.month = 1;
			}

			else
				date.month++;
		}
		else
			date.day++;
		return date;
	}
	static void SwapDates(sDate& date1, sDate& date2) {
		sDate tempdate;
		tempdate.day = date1.day;
		tempdate.month = date1.month;
		tempdate.year = date1.year;


		date1.day = date2.day;
		date1.month = date2.month;
		date1.year = date2.year;

		date2.day = tempdate.day;
		date2.month = tempdate.month;
		date2.year = tempdate.year;

	}
	static int diffinDays(sDate date1, sDate date2, bool includeLastDay = false) {
		int difference = 0;
		short swapflagvalue = 1;

		if (!isDate1LessthanDate2(date1, date2)) {
			SwapDates(date1, date2);
			swapflagvalue = -1;
		}


		while ((isDate1LessthanDate2(date1, date2))) {
			difference++;
			date1 = IncreaseDateByOneDay(date1);
		}

		return (includeLastDay) ? ++difference * swapflagvalue : difference * swapflagvalue;


	}
	static void IncreaseDateByOneWeek(sDate& date) {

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
	static void IncreaseDateByXWeeks(short weeks, sDate& date) {

		for (short i = 1; i <= weeks; i++) {
			IncreaseDateByOneWeek(date);
		}

	}
	static void IncreaseDateByoneMonth(sDate& date) {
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
	static void IncreaseDateByXMonths(short months, sDate& date) {

		while (months > 0) {
			months--;
			IncreaseDateByoneMonth(date);
		}

	}
	static void IncreaseDateByOneYear(sDate& date) {

		date.year++;
	}
	static void IncreaseDateByXYear(short years, sDate& date) {
		while (years != 0) {
			years--;
			IncreaseDateByOneYear(date);
		}
	}
	static void IncreaseDateByXYearfaster(short years, sDate& date) {
		date.year += years;

	} //
	static void IncreaseDateByOneDecade(sDate& date) {
		date.year += 10;

	}
	static void IncreaseDateByXDecade(short decades, sDate& date) {

		while (decades != 0) {
			decades--;
			date.year += 10;
		}

	}
	static void IncreaseDateByXDecadesFaster(short decades, sDate& date) {

		date.year += decades * 10;

	} //
	static void IncreaseDateByOneCentury(sDate& date) {

		date.year += 100;
	}
	static void IncreaseDateByOneMillenium(sDate& date) {

		date.year += 1000;
	}
	static void decreaseDateByoneDay(sDate& date) {

		if (date.day == 1) {
			if (date.month == 1) {
				date.day = 31;
				date.month = 12;
				date.year--;
			}
			else
			{
				date.day = DaysInMonth(date.month, date.year);
				date.month--;
			}


		}
		else
			date.day--;

	}
	static void decreaseDateByXDays(short days, sDate& date) {
		for (short i = 1; i <= days; i++) {
			decreaseDateByoneDay(date);
		}

	}
	static void decreaseDateByOneWeek(sDate& date) {

		for (int i = 1; i <= 7; i++) {
			decreaseDateByoneDay(date);
		}

	}
	static void decreaseDateByXWeeks(short weeks, sDate& date) {

		for (short i = 1; i <= weeks; i++) {
			decreaseDateByOneWeek(date);
		}

	}
	static void decreaseDateByoneMonth(sDate& date) {
		if (date.month == 1) {
			date.month = 12;
			date.year--;
		}
		else {
			date.month--;
		}
		short numberofDaysinCurrentMonth = DaysInMonth(date.month, date.year);
		if (date.day > numberofDaysinCurrentMonth) {
			date.day = numberofDaysinCurrentMonth;
		}

	}
	static void decreaseDateByXMonths(short months, sDate& date) {

		while (months > 0) {
			months--;
			decreaseDateByoneMonth(date);
		}

	}
	static void decreaseDateByOneYear(sDate& date) {

		date.year--;
	}
	static void decreaseDateByXYear(short years, sDate& date) {
		while (years != 0) {
			years--;
			decreaseDateByOneYear(date);
		}
	}
	static void decreaseDateByXYearfaster(short years, sDate& date) {
		date.year -= years;

	} //
	static void decreaseDateByOneDecade(sDate& date) {
		date.year -= 10;

	}
	static void decreaseDateByXDecade(short decades, sDate& date) {

		while (decades != 0) {
			decades--;
			date.year -= 10;
		}

	}
	static void decreaseDateByXDecadesFaster(short decades, sDate& date) {

		date.year -= decades * 10;

	} //
	static void decreaseDateByOneCentury(sDate& date) {

		date.year -= 100;
	}
	static void decreaseDateByOneMillenium(sDate& date) {

		date.year -= 1000;
	}
	static string ReturnDayName(int day, sDate& date) {

		string arrDay[] = { "Sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday" };
		if (day >= 5) {
			date.isWeekend = true;
		}
		return arrDay[day];
	}
	static string ReturnDayAndDateNames(sDate date) {

		return "Today is " + ReturnDayName(CalculateDayIndex(date.day, date.month, date.year), date)
			+ "\t,\t" + GetDateInString(date);
	}
	static bool IsItWeekend(sDate date) {
		return (CalculateDayIndex(date.day, date.month, date.year) >= 5) ? true : false;
	}
	static bool IsItTheEndOfTheWeek(sDate date) {
		return (CalculateDayIndex(date.day, date.month, date.year) == 6) ? true : false;
	}
	static bool IsItABusinessDay(sDate date) {
		return !IsItWeekend(date);
	}
	static short DaysUntilEndofWeek(sDate date) {
		return 6 - CalculateDayIndex(date.day, date.month, date.year);
	}
	static short DaysUntilEndofmonth(sDate date) {
		return DaysInMonth(date.month, date.year) - date.day;
	}
	static short DaysUntilEndofYear(sDate date) {
		return isLeapYear(date.year) ? 366 - CountFromTheBeginning(date.day, date.month, date.year) :
			365 - CountFromTheBeginning(date.day, date.month, date.year);
	}
	static short CalculateVacationDays(sDate start, sDate end) {
		short vacationDays = 0;

		for (int i = start.day; i <= end.day; i++) {
			if (!IsItWeekend(start)) {
				vacationDays++;
				start.day++;
			}
		}
		return vacationDays;
	}
	static sDate CalculateVacationReturnDate(sDate DateFrom, short VacationDays)
	{

		short WeekEndCounter = 0;

		//in case the data  is weekend keep adding one day util you reach business day
		//we get rid of all weekends before the first business day
		while (IsItWeekend(DateFrom))
		{
			DateFrom = IncreaseDateByOneDay(DateFrom);
		}

		//here we increase the vacation dates to add all weekends to it.

		for (short i = 1; i <= VacationDays + WeekEndCounter; i++)
		{

			if (IsItWeekend(DateFrom))
				WeekEndCounter++;

			DateFrom = IncreaseDateByOneDay(DateFrom);
		}

		//in case the return date is week end keep adding one day util you reach business day
		while (IsItWeekend(DateFrom))
		{
			DateFrom = IncreaseDateByOneDay(DateFrom);
		}

		return DateFrom;
	}
	static bool isDate1AfterDate2(sDate date1, sDate date2) {
		return (!isDate1LessthanDate2(date1, date2) && !isDate1EqualToDate2(date1, date2));
	}
	static enCompareDates CompareDates(sDate date1, sDate date2) {
		return (isDate1LessthanDate2(date1, date2)) ? enCompareDates::before : (isDate1EqualToDate2(date1, date2) ? enCompareDates::equal : enCompareDates::after);
	}
	static bool isPeriodOverlap(sPeriods period1, sPeriods period2) {
		if (CompareDates(period2.endDate, period1.startDate) == enCompareDates::before
			||
			CompareDates(period2.startDate, period1.endDate) == enCompareDates::after
			) {
			return false;
		}
		else
			return true;
	}
	static int diffInPeriod(sPeriods period, bool includelastday = false) {

		return diffinDays(period.startDate, period.endDate, includelastday);

	}
	
	static bool isDateInPeriod(sPeriods period, sDate date) {
		return !(CompareDates(date, period.startDate) == enCompareDates::before
			||
			CompareDates(date, period.endDate) == enCompareDates::after);
	}
	static bool isDateInPeriod(sDate startDate, sDate endDate, sDate date) {
		return !(CompareDates(date, startDate) == enCompareDates::before
			||
			CompareDates(date, endDate) == enCompareDates::after);
	}
	static string FormatDate(sDate date, string DateFormat = "dd/mm/yyyy") {

		string FormattedDateString = "";
		FormattedDateString = clsStrObj.ReplaceWord(DateFormat, "dd", to_string(date.day));
		FormattedDateString = clsStrObj.ReplaceWord(FormattedDateString, "mm", to_string(date.month));
		FormattedDateString = clsStrObj.ReplaceWord(FormattedDateString, "yyyy", to_string(date.year));
		return FormattedDateString;
	}

	//object methods
	void print() {
			cout << to_string(structDate.day) + "/" + to_string(structDate.month) +
				"/" + to_string(structDate.year);
		}
	void setDay(int day) {
			structDate.day = day;
		}
	void setmonth(int month) {
			structDate.month = month;
		}
	void setyear(int year) {
			structDate.year = year;
		}
	int Getyear() {
			return structDate.year;
		}
	int Getmonth() {
			return structDate.month;
		}
	int GetDay() {
			return structDate.day;
		};
	sPeriods readPeriod() {
		;
		sPeriods period1;
		cout << "Enter Start date" << endl;
		period1.startDate = ReadFullDate();
		cout << "\n Enter end date" << endl;
		period1.endDate = ReadFullDate();
		return period1;
	}
	string FormatDate( string DateFormat = "dd/mm/yyyy") {

		string FormattedDateString = "";
		FormattedDateString = clsStrObj.ReplaceWord(DateFormat, "dd", to_string(structDate.day));
		FormattedDateString = clsStrObj.ReplaceWord(FormattedDateString, "mm", to_string(structDate.month));
		FormattedDateString = clsStrObj.ReplaceWord(FormattedDateString, "yyyy", to_string(structDate.year));
		return FormattedDateString;
	}
	bool isLeapYear() {
		return isLeapYear(structDate.year);}
	string MonthShortName() {
		return MonthShortName(structDate.month);
	}
	int CalculateDayIndex() {
		return CalculateDayIndex(structDate.day, structDate.month, structDate.year);
		
	}
	int SecondsInAyear() {
		return SecondsInAyear(structDate.year);
	}
	int	MinutesInAyear() {
		return MinutesInAyear(structDate.year);
	}
	int HoursInAyear() {
		return HoursInAyear(structDate.year);
	}
	short DaysInMonth() {
		return DaysInMonth(structDate.month, structDate.year);
	}
	int CountFromTheBeginning() {
		return CountFromTheBeginning(structDate.day, structDate.month, structDate.year);
	}
	void GetDateInString() {
		Date = GetDateInString(structDate);
	}
	void StringToDate() {
		structDate = StringToDate(Date);
	}
	void AddDaysToDate(short days) {
		structDate = AddDaysToDate(days, structDate);
	}
	int HoursInMonth() {
		return HoursInMonth(structDate.month,structDate.year);
	}
	int MinutesInMonth() {
		return HoursInMonth() * 60;
	}
	int SecondsInMonth() {
		return MinutesInMonth() * 60;
	}
	short DayOfWeekOrder() {
		return DayOfWeekOrder(structDate.day, structDate.month, structDate.year);
	}
	void PrintMonthCalender() {
		PrintMonthCalender(structDate.month, structDate.year);
	}
	void PrintYearCalendar() {
		PrintYearCalendar(structDate.year);
	}
	bool istheLastDay() {
		return istheLastDay(structDate.day,structDate.month,structDate.year);
	}
	void istheLastMonth() {
		istheLastMonth(structDate.month);
	}
	void IncreaseDateByOneDay() {
		structDate = IncreaseDateByOneDay(structDate);
	}
	void IncreaseDateByOneWeek() {
		IncreaseDateByOneWeek(structDate);
	}
	void IncreaseDateByXWeeks(short weeks) {
		IncreaseDateByXWeeks(weeks, structDate);
	}
	void IncreaseDateByoneMonth() {
		IncreaseDateByoneMonth(structDate);
	}
	void IncreaseDateByXMonths(short months) {
		IncreaseDateByXMonths(months, structDate);
	}
	void IncreaseDateByOneYear() {
		IncreaseDateByOneYear(structDate);
	}
	void IncreaseDateByXYear(short years) {
		IncreaseDateByXYearfaster(years, structDate);
	}
	void IncreaseDateByOneDecade() {
		IncreaseDateByOneDecade(structDate);
	}
	void IncreaseDateByXDecadesFaster(short decades) {
		IncreaseDateByXDecadesFaster(decades, structDate);
	}
	void IncreaseDateByOneCentury() {
		IncreaseDateByOneCentury(structDate);
	}
	void IncreaseDateByOneMillenium() {
		IncreaseDateByOneMillenium(structDate);
	}
	void decreaseDateByoneDay() {
		decreaseDateByoneDay(structDate);
	}
	void decreaseDateByXDays(short days) {
		decreaseDateByXDays(days,structDate);
	}
	void decreaseDateByOneWeek() {
		decreaseDateByOneWeek(structDate);
	}
	void decreaseDateByXWeeks(short weeks) {
		decreaseDateByXWeeks(weeks, structDate);
	}
	void decreaseDateByoneMonth() {
		decreaseDateByoneMonth(structDate);
	}
	void decreaseDateByXMonths(short months) {
		decreaseDateByXMonths(months, structDate);
	}
	void decreaseDateByOneYear() {
		decreaseDateByOneYear(structDate);
	}
	void decreaseDateByXYearfaster(short years) {
		decreaseDateByXYearfaster(years, structDate);
	}
	void decreaseDateByOneDecade() {
		decreaseDateByOneDecade(structDate);
	}
	void decreaseDateByXDecadesFaster(short decades) {
		decreaseDateByXDecadesFaster(decades, structDate);
	}
	void decreaseDateByOneCentury() {
		decreaseDateByOneCentury(structDate);
	}
	void decreaseDateByOneMillenium() {
		decreaseDateByOneMillenium(structDate);
	}
	string ReturnDayName(){
		return ReturnDayName(structDate.day,structDate);
	}
	string ReturnDayAndDateNames() {
		return ReturnDayAndDateNames(structDate);
	}
	bool IsItWeekend() {
		return IsItWeekend(structDate);
	}
	bool IsItTheEndOfTheWeek() {
		return IsItTheEndOfTheWeek(structDate);
	}
	bool IsItABusinessDay() {
		return IsItABusinessDay(structDate);
	}
	short DaysUntilEndofWeek() {
		return DaysUntilEndofWeek(structDate);
	}
	short DaysUntilEndofmonth() {
		return DaysUntilEndofmonth(structDate);
	}
	short DaysUntilEndofYear() {
		return DaysUntilEndofYear(structDate);
	}
	bool isDate1AfterDate2(clsDate date2) {
		return isDate1AfterDate2(structDate,date2.structDate);
	}
	bool isDate1LessthanDate2(clsDate date2) {
		return isDate1LessthanDate2(structDate, date2.structDate);
	}
	bool isDate1EqualToDate2(clsDate date2) {
		return isDate1EqualToDate2(structDate, date2.structDate);
	}
	sDate ReturnDatesInStruct() {
		sDate x;
		x.year = this->year;
		x.month = this->month;
		x.day= this->day;
		return x;
	}
	static void PrintTodayDate() {
		clsDate today;
		today.print();
	}
};

