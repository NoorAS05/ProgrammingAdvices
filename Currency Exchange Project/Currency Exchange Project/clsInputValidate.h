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
	static bool IsNumberBetween(short from, short to, short number) {

		if (number >= from && number <= to) {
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
	static bool IsNumberBetween(float from, float to, float number) {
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
	static string ReadString() {
		string s1;
		getline(cin>>ws, s1);
		return s1;
	}
	static int ReadIntNumber(string s1 = "invalid input, please enter again") {
		int number;

	
		while (!(cin >> number)) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(),'\n');
			cout << s1;
		}
		return number;
	}

	static float ReadfloatNumber(string s1 = "invalid input, please enter again") {
		float number;

		
		while (!(cin >> number)) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << s1;
		}
		return number;
	}
	static float ReadfloatNumberInBetween(float from, float to,string s1 = "invalid input, please enter again") {
		float number;

		cin >> number;
		while (!(cin >> number) && IsNumberBetween(from, to, number)) {
			cout << s1;
			number = ReadIntNumber();
		}
		return number;
	}

	static short readShortNumber(string s1 ="invalid input, please enter again" ) {
		short number;

		
		while (!(cin >> number)) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << s1;
		}
		return number;
	}
	static short ReadshortNumberBetween(short from, short to, string s1 =
		"Number out of range please enter again!") {
		


		short number = readShortNumber();
		while (!IsNumberBetween(from, to, number)) {
			cout << s1;
			number = readShortNumber();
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

