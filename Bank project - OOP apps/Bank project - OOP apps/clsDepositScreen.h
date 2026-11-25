#pragma once
#include <iostream>
#include "clsBankClient.h"
#include "clsInputValidate.h"
#include "clsScreen.h"
using namespace std;

class clsDepositScreen : protected clsScreen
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

	static string _ReadAccountNumber() {

	}
public : 
	static void ShowDepositScreen() {
		_DrawScreenHeader("\tDeposit Screen");
		string AccountNumber = "";
		cout << "Please Enter account Number : " << endl;
		AccountNumber = clsInputValidate::ReadString();

		while (!clsBankClient::isClientExist(AccountNumber)) {
			cout << "Account number is not found, choose another one:  " << endl;
			AccountNumber = clsInputValidate::ReadString();
		}
		clsBankClient client1 = clsBankClient::Find(AccountNumber);
		_PrintClient(client1);

		double Amount = 0;
		cout << "\n Please enter the deposit amount : ";
		Amount = clsInputValidate::ReaddblNumber();

		cout << "Are you sure you want to perform this transaction?" << endl;
		char Answer = 'n';
		cin >> Answer;
		if (Answer == 'Y' || Answer == 'y') {
			client1.Deposit(Amount);
			cout << "Amount deposited successfully" << endl;
			cout << "New Balance is :" << client1.accountbal;

		}
		else
		{
			cout << "\n Operation has been cancelled.\n";
		}

	}

};

