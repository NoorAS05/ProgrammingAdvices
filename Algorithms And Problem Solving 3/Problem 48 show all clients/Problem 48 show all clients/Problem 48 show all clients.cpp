#include <fstream>
#include <iomanip>
#include <vector>
#include <string>
#include <iostream>
using namespace std;
const string filename = "Clients.txt";

struct stClient {
	string accountnumber;
	string name;
	string pincode;
	string phonenumber;
	double balance = 0.0;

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
	return word2;
}

stClient ConvertToRecord(string line, string seperator = "#//#") {
	stClient x;
	vector <string> record;
	record = splitEachWordIntoVector(line, seperator);
	x.accountnumber = record[0];
	x.pincode = record[1];
	x.name = record[2];
	x.phonenumber = record[3];
	x.balance = stod(record[4]);
	return x;
}

vector <stClient> LoadClientDataFromFile(string filename) {
	vector <stClient> vClient;

	fstream myfile; 

	myfile.open(filename,ios::in);

	if (myfile.is_open()) {


		string line;

		stClient client;
		while (getline(myfile, line)) {

			client = ConvertToRecord(line,"#//#");

			vClient.push_back(client);
		}
		myfile.close();

	}
	return vClient;
}

void printClientRecord(stClient client) {

	cout << "|" << setw(15) << left << client.accountnumber;
	cout << "|" << setw(10) << left << client.pincode;
	cout << "|" << setw(40) << left << client.name;
	cout << "|" << setw(12) << left << client.phonenumber;
	cout << "|" << setw(12) << left << client.balance;

}

void PrintAllClientData(vector <stClient> vClients) {
	cout << "\n\t\t\t\t\tClient List ("<< vClients.size()<<") client(s).";
	cout << "\n______________________________________________________";
	cout << "___________________________________________________\n" << endl;
	cout << "|" << left << setw(15) << "Account number";
	cout << "|" << left << setw(10) << "pin code";
	cout << "|" << left << setw(40) << "client name";
	cout << "|" << left << setw(12) << "phone";
	cout << "|" << left << setw(12) << "balance";
	cout << "\n_______________________________________________________";
	cout << "_________________________________________\n" << endl;

	for (stClient client : vClients) {
		printClientRecord(client);
		cout << endl;
	}
}
int main() {

	vector <stClient> vClients = LoadClientDataFromFile(filename);
	PrintAllClientData(vClients);
}