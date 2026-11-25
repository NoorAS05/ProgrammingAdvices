#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsBankClient.h"
#include <iomanip>
using namespace std;

class clsClientListScreen : protected clsScreen
{
private : 

	static void _printClientRecord(clsBankClient client) {

		cout << "| " << setw(15) << left << client.AccountNumber();
		cout << "| " << setw(20) << left << client.FullName();
		cout << "| " << setw(12) << left << client.Phone;
		cout << "| " << setw(20) << left << client.Email;
		cout << "| " << setw(10) << left << client.pincode;
		cout << "| " << setw(12) << left << client.accountbal;

	}

public : 

	static void ShowClientsList() {
		if(!CheckAccessRights(clsUser::enPermission::pListClient))
			return;

	
		vector <clsBankClient> vClients = clsBankClient::GetClientsList();

		string Title = "\t	Client List Screen";
		string SubTitle = "\t	("+to_string(vClients.size())+") Client(s)";

		_DrawScreenHeader(Title, SubTitle);



		
		cout << "\n_______________________________________________________";
		cout << "_________________________________________\n" << endl;

		cout << "| " << left << setw(15) << "Accout Number";
		cout << "| " << left << setw(20) << "Client Name";
		cout << "| " << left << setw(12) << "Phone";
		cout << "| " << left << setw(20) << "Email";
		cout << "| " << left << setw(10) << "Pin Code";
		cout << "| " << left << setw(12) << "Balance";
		cout << "\n_______________________________________________________";
		cout << "_________________________________________\n" << endl;

		if (vClients.size() == 0) {
			cout << "\t\t\t\tthere are no clients in the system! " << endl;
		}
		else {
			for (clsBankClient c : vClients) {

				_printClientRecord(c);
				cout << endl;
			}
		}

		cout << "\n_______________________________________________________";
		cout << "_________________________________________\n" << endl;

	}


};

