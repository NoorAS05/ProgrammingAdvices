#include <iostream>
#include <vector>
#include <iomanip>
#include <string>
#include <fstream>

using namespace std;
const string filename = "Clients.txt"; 
struct sBankAcc {
	string AccountNumber;
	string name;
	string phoneNumber;
	string PINCode;
	double AccountSalary = 0.0;
	bool MarkedToDelete = false;

};
enum enMenuOption {ShowAll = 1 , AddNEw = 2 , DeleteClient = 3, eUpdateClient = 4, FindClient = 5, Exit =6};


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

sBankAcc ReadClient() {
	sBankAcc Client;
	cout << "Enter Client number : ";
	getline(cin, Client.AccountNumber);
	cout << "Enter Client Name: ";
	getline(cin, Client.name);
	cout << "Enter Client Phone Number : ";
	getline(cin, Client.phoneNumber);
	cout << "Enter Client PIN code: ";
	getline(cin, Client.PINCode);
	cout << "Enter Client Bank Salary: ";
	cin >> Client.AccountSalary;
	return Client;
}

string ConvertRecordToLine(sBankAcc Client, string seperator = "#//#") {
	string Line = "";
	Line += Client.AccountNumber + seperator;
	
	Line += Client.name + seperator;
	Line += Client.phoneNumber + seperator;
	Line += Client.PINCode + seperator;
	Line += to_string(Client.AccountSalary);
	return Line;

}

sBankAcc ConvertToRecord(string line, string seperator = " ") {
	sBankAcc x;
	vector <string> record;
	record = splitEachWordIntoVector(line, seperator);
	x.AccountNumber = record[0];
	x.PINCode = record[1];
	x.name = record[2];
	x.phoneNumber = record[3];
	x.AccountSalary = stod(record[4]);
	return x;
}

short Choice() {
	short x;
	cout << "choose by entering a number between [1-6]: " << endl;
	cin >> x;
	return x;
}

void printClientRecord(sBankAcc client) {
	
	cout << "|" << setw(15) << left << client.AccountNumber;
	cout << "|" << setw(10) << left << client.PINCode;
	cout << "|" << setw(40) << left << client.name;
	cout << "|" << setw(12) << left << client.phoneNumber;
	cout << "|" << setw(12) << left << client.AccountSalary;
	
}

vector <sBankAcc> LoadClientDataFromFile(string filename)	 {
	vector <sBankAcc> vClient;

	fstream myfile;

	myfile.open(filename, ios::in);

	if (myfile.is_open()) {


		string line;

		sBankAcc client;
		while (getline(myfile, line)) {

			client = ConvertToRecord(line, "#//#");

			vClient.push_back(client);
		}
		myfile.close();

	}
	return vClient;
}

bool FindClientByAccountNumber(string AccountNumber, sBankAcc& sClient, vector <sBankAcc>& vClient) {
	

	for (sBankAcc Client : vClient) {

		if (Client.AccountNumber == AccountNumber) {
			sClient = Client;
			return true;
		}
	}
	return false;
}

void PrintRecord(sBankAcc x) {
	cout << "The following is the account's details : " << endl;
	cout << "----------------------------------------\n";
	cout << "Account number  : " << x.AccountNumber << endl;
	cout << "Account pincode : " << x.PINCode << endl;
	cout << "Account name    : " << x.name << endl;
	cout << "Account phone   : " << x.phoneNumber << endl;
	cout << "Account Balance : " << x.AccountSalary << endl;
	cout << "----------------------------------------\n";
}

string ReadClientAccountNumber()
{
	string AccountNumber = "";
	cout << "\nPlease enter AccountNumber? ";
	getline(cin, AccountNumber);
	return AccountNumber;
}

bool MarkForDeleteByAccountNumber(string AccountNumber, vector <sBankAcc>vClient) {
	for (sBankAcc& C : vClient) {
		if (C.AccountNumber == AccountNumber) {
			C.MarkedToDelete = true;
			return true;
		}

	}
	return false;
}

sBankAcc ChangeClientRecord() {
	sBankAcc Client;

	cout << "Enter name?" << endl;
	getline(cin, Client.name);
	cout << "Enter phone?" << endl;
	getline(cin, Client.phoneNumber);
	cout << "Enter pin code?" << endl;
	getline(cin, Client.PINCode);
	cout << "Enter Balance?" << endl;
	cin >> Client.AccountSalary;
	return Client;
}


vector <sBankAcc> SaveClientsDataTofile(string filename, vector <sBankAcc>& vClients) {
	fstream myfile;
	myfile.open(filename, ios::out);//overwrite
	string DataLine;
	if (myfile.is_open()) {

		for (sBankAcc C : vClients) {

			if (C.MarkedToDelete == false) {
				DataLine = ConvertRecordToLine(C);
				myfile << DataLine << endl;
			}

		}


		myfile.close();
	}
	return vClients;
}

bool DeleteClientByAccountNumber(vector <sBankAcc>& vClient, string AccountNumber) {
	sBankAcc Client;
	char Answer = 'n';
	
	if (FindClientByAccountNumber(AccountNumber, Client, vClient)) {
		printClientRecord(Client);

		cout << "Are you sure you want to delete this client? y/n" << endl;
		cin >> Answer;
		if (Answer == 'y' || Answer == 'Y') {
			MarkForDeleteByAccountNumber(AccountNumber, vClient);
			SaveClientsDataTofile(filename, vClient);
			return true;
		}
		return false;

	}
	else {
		cout << "\n Client with Account number of (" << AccountNumber << ") is not found." << endl;
		return false;
	}
}


bool UpdateClient(vector<sBankAcc> vClient, string AccountNumber) {
	char Answer = 'n';
	sBankAcc sClient;
	if (FindClientByAccountNumber(AccountNumber, sClient, vClient)) {
		printClientRecord(sClient);
		cout << "\n\nDo you want to update the user? " << endl;
		cin >> Answer;
		if (Answer == 'y' || Answer == 'Y') {

			for (sBankAcc c : vClient) {

				if (c.AccountNumber == AccountNumber) {

					c = ChangeClientRecord();
					break;
				}



			}


		}
		SaveClientsDataTofile(filename, vClient);
		//refresh clients 
		vClient = LoadClientDataFromFile(filename);
		cout << "Client updated successfully" << endl;
		return true;
	}
	else {
		cout << "\nThe Account of Account number (" << AccountNumber << ") Not found" << endl;
		return false;
	}
}

void addtoFile(string filename, string line) {
	fstream myfile;
	myfile.open(filename, ios::out | ios::app);

	if (myfile.is_open()) {
		myfile << line << endl;
		myfile.close();
	}
}

void PrintAllClientData(vector <sBankAcc> vClients) {
	cout << "\n\t\t\t\t\tClient List (" << vClients.size() << ") client(s).";
	cout << "\n______________________________________________________";
	cout << "___________________________________________________\n" << endl;
	cout << "|" << left << setw(15) << "Account number";
	cout << "|" << left << setw(10) << "pin code";
	cout << "|" << left << setw(40) << "client name";
	cout << "|" << left << setw(12) << "phone";
	cout << "|" << left << setw(12) << "balance";
	cout << "\n_______________________________________________________";
	cout << "_________________________________________\n" << endl;

	for (sBankAcc client : vClients) {
		printClientRecord(client);
		cout << endl;
	}
}

void ShowMainMenu() {
	system("cls");
	cout << "=======================================\n";
	cout << "\t\tMain Menu Screen\n";
	cout << "=======================================\n";
	cout << "\t[1] Show Client list\n";
	cout << "\t[2] Add new Client \n";
	cout << "\t[3] Delete Client \n";
	cout << "\t[4] update Client info\n";
	cout << "\t[5] Find Client\n";
	cout << "\t[6] Exit\n";
	cout << "=======================================\n";
	
}



void ChooseModes(enMenuOption mode, vector <sBankAcc> vClients) {
	system("cls");
	string AccountNumber;
	sBankAcc sClient;
	switch (mode) {
	case enMenuOption::ShowAll:
		
		PrintAllClientData(vClients);
	case enMenuOption::AddNEw:
		cout << "--------------------------\n\t\tAdding New Client Screen\n--------------------------\n\n";
		ConvertRecordToLine(ReadClient());
	case enMenuOption::DeleteClient:
		cout << "--------------------------\n\t\tDelete Client Screen\n--------------------------\n\n";
		AccountNumber= ReadClientAccountNumber();
		DeleteClientByAccountNumber(vClients, AccountNumber);
	case enMenuOption::eUpdateClient:
		cout << "--------------------------\n\t\tUpdate Client Screen\n--------------------------\n\n";
		AccountNumber = ReadClientAccountNumber();
		UpdateClient(vClients, AccountNumber);

	case enMenuOption::FindClient:
		cout << "--------------------------\n\t\tfind Client by Account number Screen\n--------------------------\n\n";
		AccountNumber = ReadClientAccountNumber();
		if (FindClientByAccountNumber(AccountNumber, sClient, vClients)) {
			PrintRecord(sClient);
		}
		else
			cout << "Account number of (" << AccountNumber << ") is not found" << endl;
	case enMenuOption::Exit: 
		cout << "=======================================\n";
		cout << "\t\tProgram Ends :)\n";
		cout << "=======================================\n";
	}

}

int main() {
	vector <sBankAcc> vClients = LoadClientDataFromFile(filename);
	enMenuOption mode ;
	
	 do{
		ShowMainMenu();
		mode = enMenuOption(Choice());
		ChooseModes(mode, vClients);
		if (mode == enMenuOption::Exit)
			break;
		cout << "\n\nPress Any Key to go back to the Main Menu...";
		system("pause>0");
	 } while (mode != enMenuOption::Exit);
	
}
