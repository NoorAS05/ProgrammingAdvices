#include <iostream>
using namespace std;

string NumberToText(int number) {
	if (number == 0) {
		return "";
	}
	if (number >= 0 && number <= 19) {
		string arr[] = { "", "one ", "two ","three ","four ","five ","six ","seven ","eight ","nine ","ten ","eleven ","tweleve ","thirteen ","fourteen ","fifteen ",
		"sixteen ","seventeen ","eighteen ","nineteen "};
		return arr[number] + " ";
	}
	if (number >= 20 && number <= 99) {
		string arr[] = {"","","twenty ","thirty ","fourty ","fifty ","sixty ","seventy ","eighty ","ninety "};
		return arr[number/10] + " " + NumberToText(number % 10);
	}
	if (number >= 100 && number <= 199) {
		return "one hundred " + NumberToText(number%100);
	}
	if (number >= 200 && number <= 999) {
		return NumberToText(number / 100) + " hundreds " + NumberToText(number%100);
	}
	if (number >= 1000 && number <= 1999) {
		return "one Thousand " + NumberToText(number % 1000);
	}
	if (number >=2000 && number<=999999){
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
int ReadNumber() {
	int Number;
	cout << "Enter a number" << endl;
	cin >> Number;
	return Number;
}
int main() {
	int Number = ReadNumber();
	cout << NumberToText(Number) << endl;;
	return 0;
}
