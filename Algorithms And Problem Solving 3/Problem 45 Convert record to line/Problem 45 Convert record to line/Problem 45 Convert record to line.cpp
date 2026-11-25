#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct sBankAcc {
	string AccountNumber;
	string name;
	string phoneNumber;
	string Address;
	string PINCode;
	double AccountSalary = 0.0;


};
sBankAcc ReadClient() {
	sBankAcc Client;
	cout << "Enter Client number : ";
	getline(cin, Client.AccountNumber);
	cout << "Enter Client Address: ";
	getline(cin, Client.Address);
	cout << "Enter Client Name: ";
	getline(cin, Client.name);
	cout << "Enter Client Phone Number : ";
	getline(cin, Client.phoneNumber);
	cout << "Enter Client PIN code: ";
	getline(cin, Client.PINCode);
	cout << "Enter Client Bank Salary: ";
	cin>> Client.AccountSalary;
	return Client;
}

string ConvertRecordToLine(sBankAcc Client, string seperator = "#//#") {
	string Line = "";
	Line += Client.AccountNumber + seperator;
	Line += Client.Address+ seperator;
	Line += Client.name+ seperator;
	Line += Client.phoneNumber+ seperator;
	Line += Client.PINCode+ seperator;
	Line += to_string(Client.AccountSalary);
	return Line;

}

int main() {

	cout << ConvertRecordToLine(ReadClient());

	return 0;
}