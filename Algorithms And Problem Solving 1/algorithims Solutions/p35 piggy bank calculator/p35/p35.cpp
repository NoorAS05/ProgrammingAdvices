#include <iostream>
using namespace std;
struct strPiggy {
	int Pennies; 
	int Nickels; 
	int Dimes; 
	int Quarters; 
	int Dollars;
};
strPiggy ReadPennies() {
	strPiggy x; 
	cout << "Please enter pennies  : " << endl;
	cin >> x.Pennies;
	cout << "Please enter Nickels : " << endl;
	cin >> x.Nickels;
	cout << "Please enter Dimes : " << endl;
	cin >> x.Dimes;
	cout << "Please enter quarters : " << endl;
	cin >> x.Quarters;
	cout << "Please enter dollars : " << endl;
	cin >> x.Dollars;
	return x;
}
int PenniesConvertor(strPiggy y) {
	return y.Pennies + y.Nickels * 5 + y.Dimes * 10 + y.Quarters * 25 + y.Dollars * 100;
}

int main() {
	strPiggy x = ReadPennies();
	cout << "You have saved : \nPennies: " << PenniesConvertor(x) << endl;
	cout << "Dollars : " << (float)PenniesConvertor(x) / 100 << endl;
}