#pragma once
#include <iostream>
#include "clsDate.h"
#include <string>

using namespace std;
class clsInputValidate
{
public:
	// validations
	static bool IsNumberBetween(int from, int to, int number) {
		
			if ( number>=from && number <= to) {
				return true;
			}
		
		return false;
	}
	
	static bool IsNumberBetween(double from, double to, double number) {
		if (number >= from && number <= to) {
			return true;
		}
		return false;
	}
	
	static bool IsDateBetween(clsDate date, clsDate DateFrom, clsDate DateTo) {
		return clsDate::isDateInPeriod(
			DateFrom.ReturnDatesInStruct()
			,DateTo.ReturnDatesInStruct()
			,date.ReturnDatesInStruct());
	}

	//inputs
	
	static int ReadIntNumber(string s1 = "invalid input, please enter again") {
		int number;

		cin >> number;
		while (!(cin >> number)) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(),'\n');
			cout << s1;
		}
		return number;
	}
	
	static int ReadIntNumberBetween(int from, int to,string s1 =
		"Number out of range please enter again!") {
		int number = ReadIntNumber();
		

	
		while (!(cin >> number) && IsNumberBetween(from,to,number)) {
			cout << s1;
			number = ReadIntNumber();
		}
		
		return number;
	}
	
	static double ReaddblNumber(string s1 = "invalid input, please enter again") {
		double number;


		
		while (!(cin >> number)) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << s1;
		}

		return number;
	}
	
	static double ReaddblNumberBetween(double from, double to, string s1 = 
		"Number out of range please enter again!") {
		double number = ReaddblNumber();

	
		while (!(cin >> number) && IsNumberBetween(from, to, number)) {
			
			cout << s1;
			number = ReaddblNumber();
		}

		return number;
	}
	
	static bool IsValidDate(clsDate date) {
		return clsDate::validateDate(date.ReturnDatesInStruct());
	}



};

