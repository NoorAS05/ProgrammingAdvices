#pragma once
#include <iostream>
#include <string>
#include "clsPerson.h"
#include "clsString.h"
#include <vector>
#include <fstream>
#include "clsInputValidate.h"
#include <iomanip>
#include "clsUtil.h"
#include "clsDate.h"
#include "Global.h"

using namespace std;

class clsBankClient : public clsPerson
{
private: 
	enum enMode { EmptyMode =0,UpdateMode = 1 , addNewMode = 2};
	enMode _Mode;
	string _AccountNumber;
	string _PinCode;
	float _AcconutBalance;
	bool _MarkedForDelete;
	static clsBankClient _ConvertLinetoClientObject(string line, string seperator = "#//#") {
		vector <string> vClientsData;
		vClientsData = clsString::Split(line,seperator);

		return clsBankClient(enMode::UpdateMode, vClientsData[0], vClientsData[1],
			vClientsData[2], vClientsData[3], vClientsData[4], vClientsData[5],
			stod(vClientsData[6]));
	}
	
	static clsBankClient _GetEmptyClientObject() {
		return clsBankClient(enMode::EmptyMode, "", "", "", "", "", "", 0);
	}

	
	static vector<clsBankClient> _LoadClientDataFromFile() {
		vector<clsBankClient>vClient;

		string filename = "Clients.txt";
		fstream MyFile;
		MyFile.open(filename, ios::in);//read

		if (MyFile.is_open()) {
			string line;
			
			while (getline(MyFile, line)) {


				clsBankClient C = _ConvertLinetoClientObject(line, "#//#");
				vClient.push_back(C);


			}

			MyFile.close();

		}
		return vClient;
	}

	static string _ConvertClientObjectToLine(clsBankClient Client, string seperator = "#//#") {
	
			string line = "";
			line += Client.FirstName + seperator;
			line += Client.LastName + seperator;
			line += Client.Email+ seperator;
			line += Client.Phone+ seperator;
			line += Client.AccountNumber() + seperator;
			line += Client.pincode + seperator;
			line += to_string(Client.accountbal);
			return line;
		
	}

	vector <clsBankClient> _SaveCleintsDataToFile( vector<clsBankClient> vClients)
	{
		fstream MyFile;
		MyFile.open("Clients.txt", ios::out);//overwrite
		string DataLine;
		if (MyFile.is_open())
		{
			for (clsBankClient C : vClients)
			{
				if(C.marked4Delete == false){
					DataLine = _ConvertClientObjectToLine(C);
					MyFile << DataLine << endl;
				}
			}
			MyFile.close();
		}
		return vClients;
	}

	string _PrepareTransferRecord(float amount, clsBankClient ClientDest, string UserName, string seperator = "#//#") {

		string line = "";
		line += clsDate::ReturnDetailedDate() + seperator;
		line += AccountNumber() + seperator;
		line += ClientDest.AccountNumber() + seperator;
		line += to_string(amount) + seperator;
		line += to_string(accountbal) + seperator;
		line += to_string(ClientDest.accountbal) + seperator;
		line += UserName;
		return line;

	}

	void _RegisterTransfer(float amount, clsBankClient clientdest, string UserName) {

		string DataLine = _PrepareTransferRecord(amount,clientdest,UserName);
		fstream MyFile;
		MyFile.open("TransferLog.txt", ios::out | ios::app);//append

		if (MyFile.is_open())
		{
			MyFile << DataLine << endl;
			MyFile.close();
		}
	}
	struct stTransferLogRecord;
	static stTransferLogRecord _ConvertTransferLogLinetoSt(string Line, string Seperator = "#//#") {

		stTransferLogRecord TransferLogRecord;
		vector <string> loginRegisterDataLine = clsString::Split(Line, Seperator);
		TransferLogRecord.DateTime= loginRegisterDataLine[0];
		TransferLogRecord.SourceAcc= loginRegisterDataLine[1];
		TransferLogRecord.DestAcc= loginRegisterDataLine[2];
		TransferLogRecord.amount= stof(loginRegisterDataLine[3]);
		TransferLogRecord.Sourcebal = stof(loginRegisterDataLine[4]);
		TransferLogRecord.DestBal = stof(loginRegisterDataLine[5]);
		TransferLogRecord.Username = loginRegisterDataLine[6];
		return TransferLogRecord;
	}
	
	void _Update() {
		
		vector <clsBankClient> _vClient = _LoadClientDataFromFile();

		for (clsBankClient& C : _vClient) {
			if (C.AccountNumber() == AccountNumber()) {
				C = *this;
				break;
			}
		}
		_SaveCleintsDataToFile(_vClient);
	}

	void _AddDataLineToFile(string  stDataLine)
	{
		fstream MyFile;
		MyFile.open("Clients.txt", ios::out | ios::app);

		if (MyFile.is_open())
		{

			MyFile << stDataLine << endl;

			MyFile.close();
		}

	}

	void _AddNew() {

		_AddDataLineToFile(_ConvertClientObjectToLine(*this));
	}
	
public: 
	struct stTransferLogRecord {
		string DateTime;
		string SourceAcc;
		string DestAcc;
		float amount;
		float Sourcebal;
		float DestBal;
		string Username;
	};

	clsBankClient(enMode mode , string firstname , string lastname, string email,string phone, string accountNumber
	, string pincode, float accountbal) : clsPerson(firstname,lastname,email,phone) {

		_Mode = mode;
		_AccountNumber = accountNumber; //read only prop
		_PinCode = pincode;
		_AcconutBalance = accountbal;
		_MarkedForDelete = false;
	}
	
	bool IsEmpty() {
		return (_Mode == enMode::EmptyMode);
	}
	string AccountNumber() {
		return _AccountNumber;
	}


	string PinCode() {
		return _PinCode;
	}
	void SetPinCode(string PinCode) {
		_PinCode = PinCode;
	}
	__declspec(property(get = PinCode, put = SetPinCode)) string pincode;
	

	float AccountBalance() {
		return _AcconutBalance;
	}
	void SetAccountBalance(float accBal) {
		_AcconutBalance = accBal;
	}
	__declspec(property(get = AccountBalance, put = SetAccountBalance)) float accountbal;
	void setMarkedForDeleted(bool marked) {
		_MarkedForDelete = marked;
	}
	bool MarkedForDelete() {
		return _MarkedForDelete;
	}
	__declspec(property(get = MarkedForDelete, put = setMarkedForDeleted)) bool marked4Delete;
	void Print() {
		/*cout << "\nClient Card:";
		cout << "\n___________________";
		cout << "\nFirstName		:" << FirstName;
		cout << "\nLastName			:" << LastName;
		cout << "\nFullName			:" << FullName();
		cout << "\nEmail			:" << Email;
		cout << "\nPhone			:" << Phone;
		cout << "\nAcc. Number		:" << _AccountNumber;
		cout << "\nPinCode			:" << _PinCode;
		cout << "\nBalance			:" << _AcconutBalance;
		cout << "\n___________________";*/

	}


	static clsBankClient Find(string AccountNumber) {
		vector<clsBankClient>vClient;
		fstream MyFile;
		MyFile.open("Clients.txt", ios::in);//read

		if (MyFile.is_open()) {
			string line;
			
			while (getline(MyFile, line)) {

				
				clsBankClient client= _ConvertLinetoClientObject(line, "#//#");
				if (client.AccountNumber() == AccountNumber) {
					MyFile.close();
					return client;
				}
				vClient.push_back(client);


			}

			MyFile.close();

		}
		return _GetEmptyClientObject();
	}

	static clsBankClient Find(string AccountNumber, string PinCode) {
		vector<clsBankClient>vClient;
		fstream MyFile;
		MyFile.open("Clients.txt", ios::in);//read

		if (MyFile.is_open()) {
			string line;
			
			while (getline(MyFile, line)) {


				clsBankClient client= _ConvertLinetoClientObject(line, "#//#");
				if (client.AccountNumber() == AccountNumber && client.PinCode() == PinCode) {
					MyFile.close();
					return client;
				}
				vClient.push_back(client);


			}

			MyFile.close();

		}
		return _GetEmptyClientObject();
	}
	
	static bool isClientExist(string AccountNumber) {
		clsBankClient Client1 = clsBankClient::Find(AccountNumber);
		return (!Client1.IsEmpty());
	}

	static clsBankClient getAddNewClientObject(string AccountNumber) {
		return clsBankClient(enMode::addNewMode, "", "", "", "", AccountNumber, "", 0);
	}

	enum enSaveResults {svFailedEmptyObject = 0, svSucceeded =1 , svFailedAccountNumberExists = 2};
	
	enSaveResults Save() {
		switch (_Mode) {
		case enMode::EmptyMode:
		{
			if (IsEmpty())
				return enSaveResults::svFailedEmptyObject;
		}
		case enMode::UpdateMode:
		{
			_Update();
			return enSaveResults::svSucceeded;
			break;
		}
		case enMode::addNewMode:
		{
			if (clsBankClient::isClientExist(_AccountNumber))
				{
				return enSaveResults::svFailedAccountNumberExists;
				}
			else{
				_AddNew();
				_Mode = enMode::UpdateMode;
				return enSaveResults::svSucceeded;
				}
		}
			
		}
	}
	
	void Deposit(double amount) {
		accountbal += amount;
		Save();
	}
	bool WithDraw(double amount) {
		if (amount > accountbal) {
			return false;
		}
		else {
			accountbal -= amount;
			Save();
			return true;
		}

	}
	bool Transfer(float amount, clsBankClient& destinationClient, string UserName) {
		if (amount > AccountBalance()) {
			return false;
		}
		WithDraw(amount);
		destinationClient.Deposit(amount);
		_RegisterTransfer(amount, destinationClient,UserName);
		return true;
	}
	static vector <clsBankClient> GetClientsList() {
		return _LoadClientDataFromFile();
	}

	//misc

	 bool Delete() {
		vector <clsBankClient> vClient;
		vClient = _LoadClientDataFromFile();

		for (clsBankClient& c : vClient) {
			if (c.AccountNumber() == _AccountNumber) {
				c.marked4Delete = true;
			}
		}
		_SaveCleintsDataToFile(vClient);
		*this = _GetEmptyClientObject();
		return true;
	}

	 static vector <stTransferLogRecord> GetTransferLogList() {
		 vector <stTransferLogRecord> vTransferLog;

		 fstream MyFile;
		 MyFile.open("TransferLog.txt", ios::in);//read mode

		 if (MyFile.is_open()) {
			 string line;
			 stTransferLogRecord TransferRecord;
			 while (getline(MyFile, line)) {
				 TransferRecord = _ConvertTransferLogLinetoSt(line);

				 vTransferLog.push_back(TransferRecord);
			 }
			 MyFile.close();
		 }
		 return vTransferLog;

	 }
	
};

