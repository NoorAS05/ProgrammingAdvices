#pragma once
#include <iostream>
#include "clsScreen.h"
#include <iomanip>
#include "clsBankClient.h"

class clsTransferScreen : protected clsScreen
{
private: 
	static void _PrintClient(clsBankClient client1) {
		cout << "\n___________________";
		cout << "\nFullName			:" << client1.FullName();
		cout << "\nAcc. Number		:" << client1.AccountNumber();
		cout << "\nBalance			:" << client1.accountbal;
		cout << "\n___________________";
	}
	static string _ReadAccountNumber()
	{
		string AccountNumber;
		cout << "\nPlease Enter Account Number to Transfer From: ";
		AccountNumber = clsInputValidate::ReadString();
		while (!clsBankClient::isClientExist(AccountNumber))
		{
			cout << "\nAccount number is not found, choose another one: ";
			AccountNumber = clsInputValidate::ReadString();
		}
		return AccountNumber;
	}
	
	static float ReadAmount(clsBankClient SourceClient)
	{
		float Amount;

		cout << "\nEnter Transfer Amount? ";

		Amount = clsInputValidate::ReadfloatNumber();

		while (Amount > SourceClient.accountbal)
		{
			cout << "\nAmount Exceeds the available Balance, Enter another Amount ? ";
			Amount = clsInputValidate::ReadfloatNumber();
		}
		return Amount;
	}
public: 
	static void ShowTransferScreen() {
		_DrawScreenHeader("\t Transfer Screen");

		clsBankClient ClientSource = clsBankClient::Find(_ReadAccountNumber());
		_PrintClient(ClientSource);

		clsBankClient ClientDest = clsBankClient::Find(_ReadAccountNumber());
		_PrintClient(ClientDest);
		
		float amount = ReadAmount(ClientSource);

		cout << "Are you sure you want to perform this transaction y/n?";
		char answer; 
		cin >> answer;
		if (answer == 'y'|| answer=='Y') {
			
			if (ClientSource.Transfer(amount, ClientDest,CurrentUser.UserName())){
				system("cls");
				cout << "\nTransfer done successfully\n";
			}
			else{
				cout << "\nTransfer Faild \n";
			}
		}
		_PrintClient(ClientSource);
		_PrintClient(ClientDest);
	}


};

