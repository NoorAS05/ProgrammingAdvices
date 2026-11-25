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
using namespace std;
class clsUser : public clsPerson
{
private : 
	enum enMode { EmptyMode = 0, UpdateMode = 1, addNewMode = 2 };
	enMode _Mode;
	string _Username;
	string _Password;
	int _Permissions;
	bool _MarkedForDelete = false;

	static clsUser _ConvertLinetoUserObject(string line, string seperator = "#//#") {
		vector <string> vUserData;
		vUserData = clsString::Split(line, seperator);

		if (vUserData.size() < 7) {
			// Optionally: handle the error, log it, or skip this line
			throw std::runtime_error("Corrupted user line: " + line);
		}

		return clsUser(enMode::UpdateMode,
			vUserData[0], vUserData[1], vUserData[2],
			vUserData[3], vUserData[4],	clsUtil::DecryptText(vUserData[5]),
			stoi(vUserData[6]));

	}
	struct stLoginRegisterRecord;
	static stLoginRegisterRecord _ConvertLoginRegisterLinetoSt(string Line, string Seperator = "#//#") {

		stLoginRegisterRecord loginRegisterRecord; 
		vector <string> loginRegisterDataLine = clsString::Split(Line,Seperator);
		loginRegisterRecord.DateTime = loginRegisterDataLine[0];
		loginRegisterRecord.Username = loginRegisterDataLine[1];
		loginRegisterRecord.password = clsUtil::DecryptText( loginRegisterDataLine[2]);
		loginRegisterRecord.Permissions = stoi(loginRegisterDataLine[3]);

		return loginRegisterRecord;
	}
	string _PrepareLoginRecord(string seperator = "#//#") {
	
			string line = "";
			line += clsDate::ReturnDetailedDate() + seperator;
			line += Username + seperator;
			line += clsUtil::EncryptText(Password) + seperator;
			line += to_string(Permissions) + seperator;
			return line;


	}
	
	static clsUser _GetEmptyUserObject() {
		return clsUser(enMode::EmptyMode, "", "", "", "", "", "", 0);
	}

	static  vector <clsUser> _LoadUsersDataFromFile()
	{

		vector <clsUser> vUsers;

		fstream MyFile;
		MyFile.open("Users.txt", ios::in);//read Mode

		if (MyFile.is_open())
		{

			string Line;


			while (getline(MyFile, Line))
			{
				if (Line.find("#//#") == string::npos) continue;
				clsUser User = _ConvertLinetoUserObject(Line);

				vUsers.push_back(User);
			}

			MyFile.close();

		}

		return vUsers;

	}

	static string _ConvertUserObjectToLine(clsUser User, string seperator = "#//#") {

		string line = "";
		line += User.FirstName + seperator;
		line += User.LastName + seperator;
		line += User.Email + seperator;
		line += User.Phone + seperator;
		line += User.Username + seperator;
		line += clsUtil::EncryptText(User.Password) + seperator;
		line += to_string(User.Permissions) + seperator;
		return line;

	}

	vector <clsUser> _SaveUsersDataToFile(vector<clsUser> vUsers)
	{
		fstream MyFile;
		MyFile.open("Users.txt", ios::out);//overwrite
		string DataLine;
		if (MyFile.is_open())
		{
			for (clsUser C : vUsers)
			{
				if (C.MarkedForDelete == false) {
					DataLine = _ConvertUserObjectToLine(C);
					MyFile << DataLine << endl;
				}
			}
			MyFile.close();
		}
		return vUsers;
	}


	void _Update() {

		vector <clsUser> _vUsers = _LoadUsersDataFromFile();

		for (clsUser& U : _vUsers) {
			if (U.Username == UserName()) {
				U = *this;
				break;
			}
		}
		_SaveUsersDataToFile(_vUsers);
	}

	void _AddDataLineToFile(string  stDataLine)
	{
		fstream MyFile;
		MyFile.open("Users.txt", ios::out | ios::app);

		if (MyFile.is_open())
		{

			MyFile << stDataLine << endl;

			MyFile.close();
		}

	}

	void _AddNew() {

		_AddDataLineToFile(_ConvertUserObjectToLine(*this));
	}
	static string EnctyptedPassword(string Password)
	{
		return clsUtil::EncryptText(Password);
	}


public: 
	enum enPermission {
		pAll = -1, pListClient = 1, pAddNewClient = 2,
		pDeleteClient = 4, pUpdateClient = 8, pFindClient = 16,
		pTransactions = 32, pManageUser = 64, pLoginRegister = 128,
		pCurrencyExchange = 256
	};
	struct stLoginRegisterRecord {
		string DateTime;
		string Username;
		string password;
		int Permissions;
	};
	clsUser(enMode mode,string firstname, string lastname,
		string email,string phone, string username,string password,int permissions) 
		: clsPerson(firstname, lastname,email,phone)
	
	{
		_Mode = mode;
		_Username = username;
		_Password = password;
		_Permissions = permissions;
	}
	bool IsEmpty() {
		return (_Mode == enMode::EmptyMode);
	}

	string UserName() {
		return _Username;
	}
	void SetUsername(string username ) {
		_Username = username;
	}
	__declspec(property (get = UserName, put = SetUsername)) string Username;

	void SetPassword(string Password)
	{
		_Password = Password;
	}

	string GetPassword()
	{
		return _Password;
	}

	__declspec(property(get = GetPassword, put = SetPassword)) string Password;

	void SetPermissions(int Permissions)
	{
		_Permissions = Permissions;
	}

	int GetPermissions()
	{
		return _Permissions;
	}
	__declspec(property(get = GetPermissions, put = SetPermissions)) int Permissions;
	void SetMarkedForDelete(bool marked) {
		_MarkedForDelete = marked;
	}
	bool GetMarkedForDelete() {
		return _MarkedForDelete;
	}
	__declspec(property (get = GetMarkedForDelete, put = SetMarkedForDelete)) bool MarkedForDelete;


	static clsUser Find(string username , string Password) {
		vector<clsUser>vUsers;
		fstream MyFile;
		MyFile.open("Users.txt", ios::in);//read

		if (MyFile.is_open()) {
			string line;

			while (getline(MyFile, line)) {


				clsUser user = _ConvertLinetoUserObject(line, "#//#");
				if (user.UserName() == username && user.Password == Password) {
					MyFile.close();
					return user;
				}
				vUsers.push_back(user);


			}

			MyFile.close();

		}
		return _GetEmptyUserObject();
	}
	static clsUser Find(string Username) {
		vector<clsUser>vUsers;
		fstream MyFile;
		MyFile.open("Users.txt", ios::in);//read

		if (MyFile.is_open()) {
			string line;

			while (getline(MyFile, line)) {


				clsUser user = _ConvertLinetoUserObject(line, "#//#");
				if (user.UserName() == Username) {
					MyFile.close();
					return user;
				}
				vUsers.push_back(user);


			}

			MyFile.close();

		}
		return _GetEmptyUserObject();
	}

	static bool isUserExist(string Username) {
		clsUser User1 = clsUser::Find(Username);
		return (!User1.IsEmpty());
	}

	static clsUser getAddNewUserObject(string username) {
		return clsUser(enMode::addNewMode, "", "", "", "", username, "", 0);
	}

	enum enSaveResults { svFailedEmptyObject = 0, svSucceeded = 1, svFailedAccountNumberExists = 2 };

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
			if (clsUser::isUserExist(_Username))
			{
				return enSaveResults::svFailedAccountNumberExists;
			}
			else {
				_AddNew();
				_Mode = enMode::UpdateMode;
				return enSaveResults::svSucceeded;
			}
			break;
		}

		}
	}
	bool Delete() {
		vector <clsUser> vUser;
		vUser = _LoadUsersDataFromFile();

		for (clsUser& u : vUser) {
			if (u.Username == _Username) {
				u.MarkedForDelete = true;
			}
		}
		_SaveUsersDataToFile(vUser);
		*this = _GetEmptyUserObject();
		return true;
	}
	static vector <clsUser> GetUserList() {
		return _LoadUsersDataFromFile();
	}
	bool CheckAccessPermission(enPermission perms) {
		if (this->Permissions == enPermission::pAll)
			return true;
		
		if ((perms & this->Permissions) == perms)
			return true;
		else 
			return false;
	}
	void RegisterLogin() {
		
		string DataLine = _PrepareLoginRecord();

		fstream MyFile;
		MyFile.open("LoginRegister.txt", ios::out | ios::app);//append
		
		if (MyFile.is_open())
		{
			MyFile << DataLine << endl;
			MyFile.close();
		}
	}
	static vector <stLoginRegisterRecord> GetLoginRegisterList() {
		vector <stLoginRegisterRecord> vLoginRegisterRecord;

		fstream MyFile;
		MyFile.open("LoginRegister.txt", ios::in);//read mode

		if (MyFile.is_open()) {
			string line;
			stLoginRegisterRecord loginRecord;
			while (getline(MyFile, line)) {
				loginRecord = _ConvertLoginRegisterLinetoSt(line);

				vLoginRegisterRecord.push_back(loginRecord);
			}
			MyFile.close();
		}
		return vLoginRegisterRecord;

	}
};

