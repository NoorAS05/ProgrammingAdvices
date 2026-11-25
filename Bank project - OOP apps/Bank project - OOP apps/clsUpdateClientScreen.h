#pragma once
#include <iostream>
#include "clsScreen.h"
#include <iomanip>
#include "clsBankClient.h"
using namespace std;

class clsUpdateClientScreen : protected clsScreen
{
private : 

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

	static void _ReadClientInfo(clsBankClient& client) {
		cout << "Enter first name" << endl;
		client.FirstName = clsInputValidate::ReadString();
		cout << "Enter last name" << endl;
		client.LastName = clsInputValidate::ReadString();
		cout << "Enter email" << endl;
		client.Email = clsInputValidate::ReadString();
		cout << "Enter Phone" << endl;
		client.Phone = clsInputValidate::ReadString();
		cout << "Enter PinCode" << endl;
		client.pincode = clsInputValidate::ReadString();
		cout << "Enter Account Balance" << endl;
		client.accountbal = clsInputValidate::ReadfloatNumber();
	}


public : 

	static void ShowUpdateClientScreen() {
		if (!CheckAccessRights(clsUser::enPermission::pUpdateClient))
			return;
		_DrawScreenHeader("\t Update client Screen");

		string AccountNumber = "";
		cout << "Please Enter account Number : " << endl;
		AccountNumber = clsInputValidate::ReadString();

		while (!clsBankClient::isClientExist(AccountNumber)) {
			cout << "Account number is not found, choose another one:  " << endl;
			AccountNumber = clsInputValidate::ReadString();
		}
		clsBankClient client1 = clsBankClient::Find(AccountNumber);
		_PrintClient(client1);

		cout << "\n\nUpdate Client Info: ";
		cout << "\n______________________\n ";

		_ReadClientInfo(client1);

		clsBankClient::enSaveResults SaveResult;
		SaveResult = client1.Save();
		switch (SaveResult) {
		case clsBankClient::enSaveResults::svSucceeded:
		{
			cout << "Account Updated Successfully" << endl;
			_PrintClient(client1);
			break;
		}
		case  clsBankClient::enSaveResults::svFailedEmptyObject:
		{
			cout << "Error account was not saved because object is empty ";
			break;
		}
		}
	}

};

