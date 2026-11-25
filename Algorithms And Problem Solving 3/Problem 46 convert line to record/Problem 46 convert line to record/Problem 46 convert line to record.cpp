#include <iostream>
#include <string>
#include <vector>
using namespace std;
struct sBankAcc {
	string AccountNumber;
	string PINCode;
	string name;
	string phoneNumber;
	double AccountSalary;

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


string readLine() {
	string s; 
	cout << "Enter line" << endl;
	return s;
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
void PrintRecord(sBankAcc x) {
	cout << "Account number  : " << x.AccountNumber << endl;
	cout << "Account pincode : " << x.PINCode<< endl;
	cout << "Account name    : " << x.name << endl;
	cout << "Account phone   : " << x.phoneNumber << endl;
	cout << "Account Balance : " << x.AccountSalary<< endl;
	
}
int main() {
	string stLine = "A150#//#1234#//#Noor Abu-Sharkh#//#079999#//#5370";
	sBankAcc x = ConvertToRecord(stLine , "#//#");
	PrintRecord(x);
}