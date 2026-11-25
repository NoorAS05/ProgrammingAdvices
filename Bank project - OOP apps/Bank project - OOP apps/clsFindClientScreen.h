#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsBankClient.h"
#include <iomanip>
using namespace std;
class clsFindClientScreen : protected clsScreen
{
private: 
	static void _PrintClient(clsBankClient client) {
		cout << "\nClient Card:";
		cout << "\n___________________";
		cout << "\nFirstName		:" << client.FirstName;
		cout << "\nLastName			:" << client.LastName;
		cout << "\nFullName			:" << client.FullName();
		cout << "\nEmail			:" << client.Email;
		cout << "\nPhone			:" << client.Phone;
		cout << "\nAcc. Number		:" << client.AccountNumber();
		cout << "\nPinCode			:" << client.pincode;
		cout << "\nBalance			:" << client.accountbal;
		cout << "\n___________________";
	}

	

public : 

	static void ShowFindClientScreen() {
		if (!CheckAccessRights(clsUser::enPermission::pFindClient))
			return;
		_DrawScreenHeader("\t Find client Screen");

		string AccountNumber = "";
		cout << "Please Enter account Number : " << endl;
		AccountNumber = clsInputValidate::ReadString();

		while (!clsBankClient::isClientExist(AccountNumber)) {
			cout << "Account number is not found, choose another one:  " << endl;
			AccountNumber = clsInputValidate::ReadString();
		}
		clsBankClient client1 = clsBankClient::Find(AccountNumber);
		
		if (!client1.IsEmpty()) {
			cout << "\nAccount found :)" << endl;
		}
		else {
			cout << "\n Client was not found" << endl;
		}
		_PrintClient(client1);
	}
};

