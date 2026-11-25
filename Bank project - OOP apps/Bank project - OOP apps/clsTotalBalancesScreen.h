#pragma once
#include <iostream>
#include "clsBankClient.h"
#include "clsScreen.h"
#include "clsClientListScreen.h"
#include "clsUtil.h"
#include <iomanip>
class clsTotalBalancesScreen : protected clsScreen
{

private: 
	static double _GetTotalBalances() {
		vector<clsBankClient> vclients = clsBankClient::GetClientsList();
		double TotalBalances = 0.0;

		for (clsBankClient c : vclients) {
			TotalBalances += c.accountbal;
		}
		return TotalBalances;
	}
	static void _PrintClientRecordBalanceLine(clsBankClient client) {

		cout << "| " << setw(15) << left << client.AccountNumber();
		cout << "| " << setw(20) << left << client.FullName();
		cout << "| " << setw(12) << left << client.accountbal;
	}


public : 

	static void ShowTotalBalances() {

		

		vector <clsBankClient> vClients = clsBankClient::GetClientsList();

		string Title = "\t Total Balances Screen";
		string SubTitle = "\t	(" + to_string(vClients.size()) + ") Client(s)";

		_DrawScreenHeader(Title, SubTitle);
		
		cout << "\n_______________________________________________________";
		cout << "_________________________________________\n" << endl;

		cout << "| " << left << setw(15) << "Accout Number";
		cout << "| " << left << setw(20) << "Client Name";
		cout << "| " << left << setw(12) << "Balance";
		cout << "\n_______________________________________________________";
		cout << "_________________________________________\n" << endl;

		if (vClients.size() == 0) {
			cout << "\t\t\t\tthere are no clients in the system! " << endl;
		}
		else {
			for (clsBankClient c : vClients) {

				_PrintClientRecordBalanceLine(c);
				cout << endl;
			}
		}

		cout << "\n_______________________________________________________";
		cout << "_________________________________________\n" << endl;
		cout << "\n\t\t\t\tTOTAL BALANCE : " << _GetTotalBalances() << endl;
		cout << "\n\t\t\t\t" << "( " << clsUtil::NumberToText(_GetTotalBalances()) << " )" << endl;

	}


};

