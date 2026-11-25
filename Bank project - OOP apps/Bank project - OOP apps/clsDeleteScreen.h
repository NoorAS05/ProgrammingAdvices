#pragma once

#include <iostream>
#include "clsScreen.h"
#include "clsBankClient.h"
#include <iomanip>
#include "clsInputValidate.h"

class clsDeleteScreen : protected clsScreen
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
public : 
	static void ShowDeleteClientScreen() {
		if (!CheckAccessRights(clsUser::enPermission::pDeleteClient))
			return;
		_DrawScreenHeader("\t Delete Client Screen");

			string AccountNumber = "";
			cout << "Please Enter account Number : " << endl;
			AccountNumber = clsInputValidate::ReadString();

			while (!clsBankClient::isClientExist(AccountNumber)) {
				cout << "Account number is not found, choose another one:  " << endl;
				AccountNumber = clsInputValidate::ReadString();
			}
			clsBankClient client1 = clsBankClient::Find(AccountNumber);
			_PrintClient(client1);

			cout << "Are you sure you want to delete this user? y/n " << endl;
			char answer = 'n';
			cin >> answer;

			if (answer == 'y' || answer == 'Y') {

				if (client1.Delete()) {

					cout << "\nClient Deleted Successfully :-)\n";

					_PrintClient(client1);
				}
				else
				{
					cout << "\nError Client Was not Deleted\n";
				}
			}
		

	}
};

