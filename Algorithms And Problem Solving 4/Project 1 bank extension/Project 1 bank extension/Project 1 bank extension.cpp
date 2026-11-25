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
enum enMenuOption { ShowAll = 1, AddNEw = 2, DeleteClient = 3, eUpdateClient = 4, FindClient = 5, Exit = 6 };

struct sUser {
	string UserName = "";
	string password = "";
	bool MarkedToDelete = false;
};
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
	cin.ignore();
	getline(cin, Client.AccountNumber);
	cout << "Enter Client Name: ";
	getline(cin, Client.name);
	cout << "Enter Client Phone Number : ";
	getline(cin, Client.phoneNumber);
	cout << "Enter Client PIN code: ";
	getline(cin, Client.PINCode);
	cout << "Enter Client Bank Salary: ";
	cin >> Client.AccountSalary;
	cin.ignore();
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

string ConvertUserRecordToLine(sUser user, string seperator = "#//#") {
	string Line = "";
	Line += user.UserName+ seperator;

	Line += user.password + seperator;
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
sUser ConvertUserToRecord(string line, string seperator = " ") {
	sUser x;
	vector <string> record;
	record = splitEachWordIntoVector(line, seperator);
	x.UserName= record[0];
	x.password = record[1];
	
	return x;
}

short Choice() {
	short x;
	cout << "choose by entering a number between [1-6]: " << endl;
	cin >> x;
	cin.ignore();
	return x;
}

void printClientRecord(sBankAcc client) {

	cout << "|" << setw(15) << left << client.AccountNumber;
	cout << "|" << setw(10) << left << client.PINCode;
	cout << "|" << setw(40) << left << client.name;
	cout << "|" << setw(12) << left << client.phoneNumber;
	cout << "|" << setw(12) << left << client.AccountSalary;

}

vector <sBankAcc> LoadClientDataFromFile(string filename) {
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

vector <sUser> LoadUserDataFromFile(string filename) {
	vector <sUser> vuser;

	fstream myfile;

	myfile.open(filename, ios::in);

	if (myfile.is_open()) {


		string line;

		sUser user;
		while (getline(myfile, line)) {

			 user= ConvertUserToRecord(line, "#//#");

			vuser.push_back(user);
		}
		myfile.close();

	}
	return vuser;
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

bool FindUserByUserName(string UserName,  sUser user, vector <sUser>& vUser) {


	for (sUser user : vUser) {

		if (user.UserName== UserName) {
			user.UserName = UserName;
			return true;
		}
	}
	return false;
}

void PrintClientRecord2(sBankAcc x) {
	cout << "The following is the account's details : " << endl;
	cout << "----------------------------------------\n";
	cout << "Account number  : " << x.AccountNumber << endl;
	cout << "Account pincode : " << x.PINCode << endl;
	cout << "Account name    : " << x.name << endl;
	cout << "Account phone   : " << x.phoneNumber << endl;
	cout << "Account Balance : " << x.AccountSalary << endl;
	cout << "----------------------------------------\n";
}

void PrintUserRecord(sUser x) {
	cout << "The following is the account's details : " << endl;
	cout << "----------------------------------------\n";
	cout << "Account number  : " <<x.UserName <<  endl;
	cout << "Account password : " << x.password<<endl;
	cout << "----------------------------------------\n";
}


string ReadClientAccountNumber()
{
	string AccountNumber = "";
	cout << "\nPlease enter AccountNumber? ";
	getline(cin, AccountNumber);
	return AccountNumber;
}string ReadUserName()
{
	string Username = "";
	cout << "\nPlease enter Username? ";
	getline(cin, Username);
	return Username;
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

bool MarkForDeleteByUsername(string Username, vector <sUser>vuser) {
	for (sUser& C : vuser) {
		if (C.UserName == Username) {
			C.MarkedToDelete = true;
			return true;
		}

	}
	return false;
}

sBankAcc ChangeClientRecord() {
	sBankAcc Client;

	cout << "Enter name?" << endl;
	getline(cin.ignore(), Client.name);
	cout << "Enter phone?" << endl;
	getline(cin, Client.phoneNumber);
	cout << "Enter pin code?" << endl;
	getline(cin, Client.PINCode);
	cout << "Enter Balance?" << endl;
	cin >> Client.AccountSalary;
	return Client;
}
sUser ChangeUserRecord() {
	sUser user;

	cout << "Enter name?" << endl;
	getline(cin.ignore(), user.UserName);
	cout << "Enter phone?" << endl;
	getline(cin, user.password);
	return user;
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
vector <sUser> SaveUsersDataTofile(string filename, vector <sUser>& vuser) {
	fstream myfile;
	myfile.open(filename, ios::out);//overwrite
	string DataLine;
	if (myfile.is_open()) {

		for (sUser C : vuser) {

			if (C.MarkedToDelete == false) {
				DataLine = ConvertUserRecordToLine(C);
				myfile << DataLine << endl;
			}

		}


		myfile.close();
	}
	return vuser;
}

bool DeleteClientByAccountNumber(vector <sBankAcc>& vClient, string AccountNumber) {
	sBankAcc Client;
	char Answer = 'n';

	if (FindClientByAccountNumber(AccountNumber, Client, vClient)) {
		printClientRecord(Client);

		cout << "\nAre you sure you want to delete this client? y/n" << endl;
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
}void PrintAllUserData(vector <sUser> vUser) {
	cout << "\n\t\t\t\t\t User List (" << vUser.size() << ") user(s).";
	cout << "\n______________________________________________________";
	cout << "___________________________________________________\n" << endl;
	cout << "|" << left << setw(15) << "Username";
	cout << "|" << left << setw(10) << "Password";
	cout << "\n_______________________________________________________";
	cout << "_________________________________________\n" << endl;

	for (sUser user : vUser) {
		PrintUserRecord(user);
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
void ShowUserMenu() {
	cout << "=======================================\n";
	cout << "\t\t User Menu Screen\n";
	cout << "=======================================\n";
	cout << "\t[1] Show User list\n";
	cout << "\t[2] Add new User \n";
	cout << "\t[3] Delete User \n";
	cout << "\t[4] update User\n";
	cout << "\t[5] Find User\n";
	cout << "\t[6] Back to Main Menu\n";
	cout << "=======================================\n";
}



void ChooseModes(enMenuOption mode, vector <sBankAcc> vClients) {
	system("cls");
	string AccountNumber;
	sBankAcc sClient;
	switch (mode) {
	case enMenuOption::ShowAll:
		PrintAllClientData(vClients);
		break;
	case enMenuOption::AddNEw:
		cout << "--------------------------\n\t\tAdding New Client Screen\n--------------------------\n\n";
		addtoFile("Clients.txt", ConvertRecordToLine(ReadClient()));
		cout << "Added successfully" << endl;
		break;
	case enMenuOption::DeleteClient:
		cout << "--------------------------\n\t\tDelete Client Screen\n--------------------------\n\n";
		AccountNumber = ReadClientAccountNumber();
		DeleteClientByAccountNumber(vClients, AccountNumber);
		break;
	case enMenuOption::eUpdateClient:
		cout << "--------------------------\n\t\tUpdate Client Screen\n--------------------------\n\n";
		AccountNumber = ReadClientAccountNumber();
		UpdateClient(vClients, AccountNumber);
		break;
	case enMenuOption::FindClient:
		cout << "--------------------------\n\t\tfind Client by Account number Screen\n--------------------------\n\n";
		AccountNumber = ReadClientAccountNumber();
		if (FindClientByAccountNumber(AccountNumber, sClient, vClients)) {
			PrintClientRecord2(sClient);
		}
		else
			cout << "Account number of (" << AccountNumber << ") is not found" << endl;
		break;
	case enMenuOption::Exit:
		cout << "=======================================\n";
		cout << "\t\tProgram Ends :)\n";
		cout << "=======================================\n";
	}

}
bool Login() {
	sUser user;
	cout << "=======================================\n";
	cout << "\t\tLog in screen\n";
	cout << "=======================================\n";
	cout << "enter username: \n";
	cin.ignore();
	getline(cin, user.UserName);
	cout << "enter password : \n";
	getline(cin, user.password);

}

int main() {
	vector <sBankAcc> vClients = LoadClientDataFromFile(filename);
	vector <sUser> vUsers = LoadUserDataFromFile("Users.txt");
	enMenuOption mode;

	while(Login()){
		do {
		ShowMainMenu();
		mode = enMenuOption(Choice());
		ChooseModes(mode, vClients);
		if (mode == enMenuOption::Exit)
			break;
		cout << "\n\nPress Any Key to go back to the Main Menu...";
		system("pause>0");
		} while (mode != enMenuOption::Exit);
	}
}
