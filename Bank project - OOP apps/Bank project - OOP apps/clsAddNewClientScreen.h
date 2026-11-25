#pragma once

#include <iostream>
#include <iomanip>
#include "clsScreen.h"
#include "clsBankClient.h"
#include "clsInputValidate.h"
class clsAddNewClientScreen : public clsScreen
{
private:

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


public: 
	static void ShowAddNewClientScreen() {
		if (!CheckAccessRights(clsUser::enPermission::pAddNewClient))
			return;
		_DrawScreenHeader("\tAdd New Client Screen");
		
			string AccountNumber = "";
			cout << "Please Enter account Number : " << endl;
			AccountNumber = clsInputValidate::ReadString();

			while (clsBankClient::isClientExist(AccountNumber)) {
				cout << "Account number is already in use please enter a different one:  " << endl;
				AccountNumber = clsInputValidate::ReadString();
			}
			clsBankClient newClient = clsBankClient::getAddNewClientObject(AccountNumber);

			_ReadClientInfo(newClient);

			clsBankClient::enSaveResults SaveResults = newClient.Save();

			switch (SaveResults)
			{
			case clsBankClient::svFailedEmptyObject:
			{
				cout << "error adding new object because its empty" << endl;
			}

			case clsBankClient::svSucceeded:
			{
				cout << "object has been saved successfully" << endl;
				_PrintClient(newClient);
				break;
			}

			case clsBankClient::svFailedAccountNumberExists:
			{
				cout << "The account number already exists, failed to add new Client" << endl;
				break;
			}


			}
		

	}
};

