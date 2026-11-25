#pragma once
#include <iostream>
#include <cmath>
#include "clsDate.h"
#include "clsString.h"
using namespace std;

class clsUtil
{
private:

	enum enRandomThings { smallLetter = 0, CaptialLetter = 1, SpecialCharacter = 2, Digit = 3 };
	enum enNumberType { odd = 1, even = 2 };
	static void PrintHeader() {
		cout << "\n\n\t\t Multiplication Table from 1 to 10\n" << endl;
		for (int i = 1; i <= 10; i++) {
			cout << "       " << i;
		}
		cout << "\n__________________________________________________________________________\n";
	}
	static string ColumnSeprator(int i) {
		if (i < 10)
			return "    |";
		else
			return "   |";
	}
	static string GenerateKey() {
		string key = "";
		key += GenerateWord(enRandomThings::CaptialLetter, 5) + "-";
		key += GenerateWord(enRandomThings::CaptialLetter, 5) + "-";
		key += GenerateWord(enRandomThings::CaptialLetter, 5) + "-";
		key += GenerateWord(enRandomThings::CaptialLetter, 5);
		return key;
	}
	static float GetFractionPart(float number) {
		return number - (int)number;
	}


public:
	static void tabs(short NumberofTabs) {
		for (int i = 0; i < NumberofTabs;i++) {
			cout << "\t";
		}
	}
	static enNumberType CheckingNumberType(int Number) {
		int result = Number % 2;
		if (result == 0)
			return enNumberType::even;
		else
			return enNumberType::odd;

	}
	static int ReadAnumber(string message) {
		int number = 0;
		cout << message << endl;
		cin >> number;
		return number;
	}
	static void swap(int& a, int& b) {
		int Temp = 0;
		Temp = a;
		a = b;
		b = Temp;
	}
	static void swap(double &a, double &b) {
		double temp = 0;
		temp = a;
		a = b;
		b = temp;
	}
	static void swap(string &s1, string &s2) {
		string temp = "";
		temp = s1;
		s1 = s2;
		s2 = temp;
	}
	static void swap(clsDate &date1, clsDate &date2) {
		clsDate temp;
		temp = date1;
		date1 = date2;
		date2 = temp;
	}
	static void PrintingTablefrom1to10() {
		clsUtil::PrintHeader();
		for (int i = 1; i <= 10; i++) {
			cout << i << ColumnSeprator(i);
			for (int j = 1; j <= 10; j++) {
				cout << "   " << i * j << "\t";
			}
			cout << endl;
		}
	}
	static int ReadAPositiveNumber(string message) {
		int number = 0;
		do {
			cout << message << endl;
			cin >> number;
		} while (number < 0);
		return number;
	}
	static bool CheckPrimeNumber(int number) {
		int m = round(number / 2);
		for (int counter = 2; counter <= m; counter++) {
			if (number % counter == 0) {
				return false;
			}
		}
		return true;
	}
	static void PrintPrimeFrom1toNumber(int number) {
		for (int i = 1; i <= number; i++) {
			if (CheckPrimeNumber(i) == true) {
				cout << i << endl;;
			}

		}
	}
	static bool isPerfectNumber(int number) {

		int sum = 0;
		for (int i = 1; i < number; i++) {
			if (number % i == 0) {

				sum += i;
			}
		}return number == sum;
	}
	static void PrintingPerfectNumberfrom1toN(int number) {
		for (int s = 1; s <= number; s++) {
			if (isPerfectNumber(s))
				cout << s << endl;
		}
	}
	static void PrintDigitsInAreversedOrder(int number) {
		int remainder = 0;
		while (number > 0) {
			remainder = number % 10;
			number = number / 10;
			cout << remainder;

		}
	}
	static int SumOfDigits(int number) {
		int remainder = 0, sum = 0;
		while (number > 0) {
			remainder = number % 10;
			number = number / 10;
			sum += remainder;
		}
		return sum;
	}
	static int ReverseNumber(int number) {
		int remainder = 0, number2 = 0;
		while (number > 0) {
			remainder = number % 10;
			number = number / 10;
			number2 = number2 * 10 + remainder;

		}
		return number2;
	}
	static int FrequentedNumber(int Number, short DesiredNumber) {
		int remainder = 0, NumberOfFrequencies = 0;
		while (Number > 0) {
			remainder = Number % 10;
			Number = Number / 10;
			if (remainder == DesiredNumber) {
				NumberOfFrequencies += 1;
			}
		}
		return NumberOfFrequencies;
	}
	static void PrintAllDigitsFrequency(int number) {
		cout << endl;
		for (int i = 0; i < 10; i++) {
			short digitFrequency = FrequentedNumber(number, i);
			if (digitFrequency > 0) {
				cout << "Digit " << i << " is repeated " << digitFrequency << " Time(s)" << endl;
			}
		}
	}
	static bool PalindromeNumber(int number) {
		int OriginalNumber = number;
		int remainder = 0, number2 = 0;
		while (number > 0) {
			remainder = number % 10;
			number = number / 10;
			number2 = number2 * 10 + remainder;

		}
		return number2 == OriginalNumber;
	}
	static void PrintingInvertedPyramidsPattern(int number) {
		for (int i = number; i > 0; i--) {
			for (int y = 0; y < i; y++) {
				cout << i;
			}
			cout << endl;
		}
	}
	static void PrintingInvertedLetterPyramidsPattern(int number) {
		number += 64;
		for (int i = number; i >= 64; i--) {
			for (int y = 64; y < i; y++) {
				cout << (char)i;
			}
			cout << endl;
		}
	}
	static void PrintingLetterPattern(int number) {
		number += 65;
		for (int i = 65; i <= number; i++) {
			for (int y = 65; y <= i; y++) {
				cout << (char)i;
			}
			cout << endl;
		}
	}
	static void PrintAllLettersFromAAAtoZZZ() {
		string word;
		for (int i = 65; i <= 90; i++) {
			for (int b = 65; b <= 90; b++) {
				for (int a = 65; a <= 90; a++) {
					word = word + char(i);
					word = word + char(b);
					word = word + char(a);
					cout << word << endl;
					word = "";
				}
			}
		}
	}
	static bool Guess3LetterPassword(string OriginalPassword) {
		string word;
		int counter = 0;
		for (int i = 65; i <= 90; i++) {
			for (int b = 65; b <= 90; b++) {
				for (int a = 65; a <= 90; a++) {
					counter++;
					word = word + char(i);
					word = word + char(b);
					word = word + char(a);
					cout << "Trial [" << counter << "] : " << word << endl;
					if (word == OriginalPassword) {
						cout << "Password is " << word << "\n found after " << counter << " trial(s)" << endl;
						return true;
					}
					word = "";
				}
			}
		}
		return false;
	}
	static string EncryptText(string text, int EncryptionKey =2) {

		for (int i = 0; i <= text.length(); i++) {
			text[i] = char((int)text[i] + EncryptionKey);
		}

		return text;
	}
	static string DecryptText(string text, int EncryptionKey =2) {

		for (int i = 0; i <= text.length(); i++) {
			text[i] = char((int)text[i] - EncryptionKey);
		}

		return text;
	}
	static int RandomNumber(int from, int TO) {
		srand((unsigned)time(NULL));
		int random = rand() % (TO - from + 1) + from;
		return random;
	}
	static char PrintRandomStuff(enRandomThings enCharType) {

		switch (enCharType) {
		case enRandomThings::smallLetter:
			return char(RandomNumber(97, 122));
			break;
		case enRandomThings::CaptialLetter:

			return char(RandomNumber(65, 90));
			break;

		case enRandomThings::SpecialCharacter:
			return char(RandomNumber(33, 38));
			break;

		case enRandomThings::Digit:
			return char(RandomNumber(48, 57));
			break;

		}

	}
	static string GenerateWord(enRandomThings enCharType, short length) {
		string key = "";
		for (int i = 0; i < length; i++) {
			key += PrintRandomStuff(enCharType);
		}return key;
	}
	static string GenerateKey() {
		string key = "";
		key += GenerateWord(enRandomThings::CaptialLetter, 5) + "-";
		key += GenerateWord(enRandomThings::CaptialLetter, 5) + "-";
		key += GenerateWord(enRandomThings::CaptialLetter, 5) + "-";
		key += GenerateWord(enRandomThings::CaptialLetter, 5);
		return key;
	}
	static void PrintNofKeys(short numberOfKeys) {
		for (int i = 1; i <= numberOfKeys; i++) {
			cout << "Key {" << i << "} : " << GenerateKey() << endl;
		}
	}
	static int TimesRepeatedinArray(int Arr[100], int NumberToCheck, short length) {
		int counter = 0;

		for (int i = 0; i < length; i++) {
			if (Arr[i] == NumberToCheck)
				counter++;
		}
		return counter;
	}
	static void FillArray(int Arr[100], int& length) {
		cout << "enter the array length " << endl;
		cin >> length;

		for (int i = 0; i < length; i++) {
			Arr[i] = RandomNumber(1, 100);
		}
	}
	static void PrintArray(int Arr[100], int length) {
		cout << "The Array : ";
		for (int i = 0; i < length; i++) {
			cout << Arr[i] << " ";
		}
		cout << endl;
	}
	static int RetrunMaxOfArray(int Arr[100], int length) {
		int max = 0;
		for (int i = 0; i < length; i++) {
			if (Arr[i] > max)
				max = Arr[i];
		}
		return max;
	}
	static int FindMinInArray(int Arr[100], int length) {
		int min = 0;
		min = Arr[0];
		for (int i = 0; i < length; i++) {
			if (Arr[i] < min)
				min = Arr[i];
		}
		return min;
	}
	static int ReturnSumInArray(int Arr[100], int length) {
		int sum = 0;
		for (int i = 0; i <= length; i++) {
			sum += Arr[i];
		}
		return sum;
	}
	static float FindAverageInArray(int Arr[100], int length) {
		return (float)ReturnSumInArray(Arr, length) / length;
	}
	static void CopyArray(int ArrDestination[100], int ArrSource[100], int length) {

		for (int i = 0; i < length; i++) {
			ArrDestination[i] = ArrSource[i];
		}


	}
	static void FillPrimeNumberInArr(int ArrSource[100], int ArrDestination[100], int Arrlength, int& arr2length) {
		int counter = 0;
		for (int i = 0; i < Arrlength; i++) {
			if (CheckPrimeNumber(ArrSource[i]) == true) {
				ArrDestination[counter] = ArrSource[i];
				counter++;
			}
		}
		arr2length = --counter;
	}
	static void Sumof2Arrays(int Arr3[100], int Arr[100], int Arr2[100], int length) {
		for (int i = 0; i < length; i++) {
			Arr3[i] = Arr[i] + Arr2[i];
		}

	}
	static void fillRandomNumberInAnArray(int Arr[100], int& length) {
		cout << "Enter the array length : " << endl;
		cin >> length;
		for (int i = 0; i < length; i++) {
			Arr[i] = RandomNumber(1, 100);
		}
	}
	static void ShuffleArray(int Arr[100], int length) {

		for (int i = 0; i < length; i++) {
			swap(Arr[RandomNumber(1, length) - 1], Arr[RandomNumber(1, length) - 1]);
		}
		cout << endl;
	}
	static void ShuffleArray(string s1[100], int length) {
		for (int i = 0; i < length; i++) {
			swap(s1[RandomNumber(1, length) - 1], s1[RandomNumber(1, length) - 1]);

		}
		cout << endl;
	}
	static void CopyArrayInReverseOrder(int ArrDestination[100], int ArrSource[100], int length) {


		for (int i = 0; i < length; i++) {
			ArrDestination[i] = ArrSource[length - 1 - i];
		}
	}
	static void fillArrayWithKeys(string Arr[100], int length) {
		for (int i = 0; i < length; i++) {
			Arr[i] = GenerateKey();
		}
	}
	static void MakeArrayOfKeys(string Arr[100], int& length) {
		cout << "Please enter the length of the Keys array" << endl;
		cin >> length;
		fillArrayWithKeys(Arr, length);

	}
	static void PrintStringArrayElements(string arr[100], int length) {
		for (int i = 0; i < length; i++) {
			cout << "Array [" << i << "]: " << arr[i] << endl;
		}
	}
	static short CheckNumberInArray(int Arr[100], int length, int selectedNumber) {



		for (int i = 0; i < length; i++) {

			if (Arr[i] == selectedNumber)
				return i;

		}return -1;
	}
	static bool IsNumberfoundInArray(int Arr[100], int length, int selectedNumber) {

		return CheckNumberInArray(Arr, length, selectedNumber) != -1;
	}
	static void AddArrayElements(int number, int Arr[100], int& length) {
		length++;
		Arr[length - 1] = number;


	}
	static void inputUserArrayElements(int Arr[100], int& length) {

		bool Addmore = true;
		do {
			AddArrayElements(ReadAnumber("enter a number"), Arr, length);

			cout << "Do you want to add more numbers? [0].no , [1] yes";
			cin >> Addmore;
		} while (Addmore);

	}
	static void CopyArray(int Arr2[100], int Arr[100], int length, int& Arr2length) {
		for (int i = 0; i < length; i++)
			AddArrayElements(Arr[i], Arr2, Arr2length);
	}
	static void CopyOnlyOddNumber(int ArrSource[100], int ArrDestination[100], int length, int& Arr2length) {
		for (int i = 0; i < length; i++) {
			if (CheckingNumberType(ArrSource[i]) == enNumberType::odd)
				AddArrayElements(ArrSource[i], ArrDestination, Arr2length);

		}
	}
	static void CopyDistinctNumbers(int ArrSource[100], int ArrDestination[100], int Arrlength, int& Arr2Length) {

		for (int i = 0; i < Arrlength; i++) {
			if (!IsNumberfoundInArray(ArrDestination, Arr2Length, ArrSource[i]))
				AddArrayElements(ArrSource[i],ArrDestination, Arr2Length);
		}

	}
	static bool IsPalindromeArray(int Arr[100], int Arr2[100], int length) {

		for (int i = 0; i < length; i++) {
			if (Arr[i] != Arr[length - 1 - i]) {

				return false;
			}

		}
		return true;
	}
	static int OddCounterInArray(int ArrSource[100], int length) {
		int counter = 0;
		for (int i = 0; i < length; i++) {
			if (ArrSource[i] % 2 != 0) {
				counter++;
			}

		}
		return counter;
	}
	static int EvenCounter(int ArrSource[100], int length) {
		int counter = 0;
		for (int i = 0; i < length; i++) {
			if (ArrSource[i] % 2 == 0) {
				counter++;
			}

		}
		return counter;
	}
	static int CountPositivNumber(int ArrSource[100], int length) {
		int counter = 0;
		for (int i = 0; i < length; i++) {
			if (ArrSource[i] > 0) {
				counter++;
			}

		}
		return counter;
	}
	static int CountNegativeNumber(int ArrSource[100], int length) {
		int counter = 0;
		for (int i = 0; i < length; i++) {
			if (ArrSource[i] < 0) {
				counter++;
			}

		}
		return counter;
	}
	static int MyABS(int number) {
		if (number < 0)
			return number * -1;
		else
			return number;
	}
	static int MyRound(float number) {
		int IntPart = (int)number;

		if (abs(GetFractionPart(number) >= 0.5)) {
			if (number > 0)
				return ++IntPart;
			else
				return --IntPart;
		}

		else
			return IntPart;
	}
	static int MyFloor(float number) {
		int IntPart = (int)number;
		if (number > 0)
			return IntPart;
		else
			return --IntPart;

	}
	static int MyCeil(float Number) {

		if (abs(GetFractionPart(Number)) > 0)
			if (Number > 0)
				return int(Number) + 1;
			else
				return int(Number);
		else
			return Number;
	}

	static string NumberToText(int number) {
		if (number == 0) {
			return "";
		}
		if (number >= 0 && number <= 19) {
			string arr[] = { "", "one ", "two ","three ","four ","five ","six ","seven ","eight ","nine ","ten ","eleven ","tweleve ","thirteen ","fourteen ","fifteen ",
			"sixteen ","seventeen ","eighteen ","nineteen " };
			return arr[number] + " ";
		}
		if (number >= 20 && number <= 99) {
			string arr[] = { "","","twenty ","thirty ","fourty ","fifty ","sixty ","seventy ","eighty ","ninety " };
			return arr[number / 10] + " " + NumberToText(number % 10);
		}
		if (number >= 100 && number <= 199) {
			return "one hundred " + NumberToText(number % 100);
		}
		if (number >= 200 && number <= 999) {
			return NumberToText(number / 100) + " hundreds " + NumberToText(number % 100);
		}
		if (number >= 1000 && number <= 1999) {
			return "one Thousand " + NumberToText(number % 1000);
		}
		if (number >= 2000 && number <= 999999) {
			return NumberToText(number / 1000) + " thousands " + NumberToText(number % 1000);
		}
		if (number >= 1000000 && number <= 1999999) {
			return "One million " + NumberToText(number % 1000000);
		}
		if (number >= 2000000 && number <= 9999999) {
			return NumberToText(number / 1000000) + " millions " + NumberToText(number % 1000);
		}
		if (number >= 1000000000 && number <= 1999999999) {
			return "One Billion " + NumberToText(number % 1000000000);
		}
		else {
			return NumberToText(number / 1000000000) + " Billions " + NumberToText(number % 1000000000);
		}



	}


};

