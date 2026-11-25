#include <fstream>
#include <string>
#include <iomanip>
#include <vector>
#include <iostream>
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
	getline(cin >> ws, x.AccountNumber);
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
sBankAcc ConvertToRecord(string line, string seperator = " ") {
	sBankAcc x;
	vector <string> record;
	record = splitEachWordIntoVector(line, seperator);
	x.AccountNumber = record[0];
	x.pincode = record[1];
	x.name = record[2];
	x.phone = record[3];
	x.AccountBalance = stod(record[4]);
	return x;
}

vector<sBankAcc> LoadClientDataFromFile(string filename) {
	vector<sBankAcc>vClient;
	fstream MyFile;
	MyFile.open(filename, ios::in);//read
	
	if (MyFile.is_open()) {
		string line;
		sBankAcc Client;
		while (getline(MyFile, line)) {


			Client = ConvertToRecord(line,"#//#");
			vClient.push_back(Client);


		}
		
		MyFile.close();

	}
	return vClient;
}
void printClientRecord(sBankAcc client) {

	cout << "|" << setw(15) << left << client.AccountNumber;
	cout << "|" << setw(10) << left << client.pincode;
	cout << "|" << setw(40) << left << client.name;
	cout << "|" << setw(12) << left << client.phone;
	cout << "|" << setw(12) << left << client.AccountBalance;

}


bool FindClientByAccountNumber(string AccountNumber, sBankAcc& sClient ) {
	vector<sBankAcc>vClient = LoadClientDataFromFile(filename);

	for (sBankAcc Client : vClient) {

		if (Client.AccountNumber == AccountNumber) {
			sClient = Client;
			return true;
		}
	}
	return false;
}

string ReadClientAccountNumber()
{
	string AccountNumber = "";
	cout << "\nPlease enter AccountNumber? ";
	getline(cin, AccountNumber);
	return AccountNumber;
}



int main() {
	sBankAcc sClient;
	string AccountNumber = ReadClientAccountNumber();
	if (FindClientByAccountNumber(AccountNumber, sClient)) {
		printClientRecord(sClient);
	}
	else {
		cout << "Client not found at Account number : " << AccountNumber << endl;

	}
	return 0;
}