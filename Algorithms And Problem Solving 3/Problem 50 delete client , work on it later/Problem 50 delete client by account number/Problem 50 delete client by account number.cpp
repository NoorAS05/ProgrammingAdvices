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
	bool MarkForDelete = false;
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


			Client = ConvertToRecord(line, "#//#");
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
string ConvertRecordToLine(sBankAcc Client, string seperator = "#//#") {
	string Line = "";
	Line += Client.AccountNumber + seperator;
	Line += Client.name + seperator;
	Line += Client.phone+ seperator;
	Line += Client.pincode+ seperator;
	Line += to_string(Client.AccountBalance);
	return Line;

}

bool FindClientByAccountNumber(string AccountNumber, sBankAcc& sClient,vector<sBankAcc>vClient) {
	

	for (sBankAcc Client : vClient) {

		if (Client.AccountNumber == AccountNumber) {
			sClient = Client;
			return true;
		}
	}
	return false;
}
bool MarkForDeleteByAccountNumber(string AccountNumber, vector <sBankAcc>vClient) {
	for (sBankAcc& C : vClient) {
		if (C.AccountNumber == AccountNumber) {
			C.MarkForDelete = true;
			return true;
		}

	}
	return false;
}

vector <sBankAcc> SaveClientsDataTofile(string filename, vector <sBankAcc> vClients) {
	fstream myfile;
	myfile.open(filename, ios::out);//overwrite
	string DataLine;
	if (myfile.is_open()) {
		
		for (sBankAcc C : vClients) {

			if (C.MarkForDelete == false) {
				DataLine = ConvertRecordToLine(C);
				myfile << DataLine << endl;
			}

		}
		
		
		myfile.close();
	}
}
string ReadClientAccountNumber()
{
	string AccountNumber = "";
	cout << "\nPlease enter AccountNumber? ";
	getline(cin, AccountNumber);
	return AccountNumber;
}
bool DeleteClientByAccountNumber(vector <sBankAcc> &vClient, string AccountNumber) {
	sBankAcc Client;
	char Answer = 'n';
	cout << "Are you sure you want to delete the Client? y/n" << endl;
	cin >> Answer;
	if (FindClientByAccountNumber(AccountNumber,Client, vClient)){
		printClientRecord(Client);

		cout << "Are you sure you want to delete this client? y/n" << endl;
		cin >> Answer;
		if (Answer == 'y' || Answer == 'Y') {
			MarkForDeleteByAccountNumber(AccountNumber, vClient);
			SaveClientsDataTofile(filename, vClient);
		}
		
	}
	else {
		cout << "\n Client with Account number of (" << AccountNumber << ") is not found." << endl;
		return false;
	}

}


int main() {

	vector<sBankAcc>vClient = LoadClientDataFromFile(filename);
	string AccountNumber = ReadClientAccountNumber();
	DeleteClientByAccountNumber(vClient, AccountNumber);
	return 0;
}