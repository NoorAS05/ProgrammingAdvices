#include <iostream>
#include <string>
#include <fstream>
#include <vector>
using namespace std;
struct sBankAcc {
	string AccountNumber;
	string pincode;
	string name;
	string phone;
	double AccountBalance = 0.0;

};
const string filename = "Clients.txt";
sBankAcc ReadNewClient() {
	sBankAcc x;
	cout << "Enter Account Number?" << endl;
	getline(cin >>ws, x.AccountNumber);
	cout << "Enter pincode" << endl;
	getline(cin, x.pincode);
	cout << "Enter name" << endl;
	getline(cin, x.name);
	cout << "Enter phone" << endl;
	getline(cin, x.phone);
	cout << "Enter account balance" << endl;
	cin >> x.AccountBalance;
	return x;
}
string ConvertRecordToline(sBankAcc Client, string seperator = "#//#") {
	string line = "";
	line += Client.AccountNumber + seperator;
	line += Client.pincode + seperator;
	line += Client.name + seperator;
	line += Client.phone + seperator;
	
	line += to_string(Client.AccountBalance) + seperator;
	return line;
}
void addtoFile(string filename, string line) {
	fstream myfile;
	myfile.open(filename, ios::out | ios::app);

	if (myfile.is_open()) {
		myfile << line << endl;
		myfile.close();
	}
}
void AddnewClient() {
	sBankAcc client; 
	client = ReadNewClient();
	addtoFile(filename, ConvertRecordToline(client));
}
void AddClients() {
	char addmore = 'Y';
	do {
		system("cls");
		cout << "Adding new client : \n\n";
		
		AddnewClient();
		cout << "client added successfully do you want to add one more client?" << endl;
		cin >> addmore;
		
	} while (toupper(addmore) == 'Y');

}
int main() {
	AddClients();
}