#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsBankClient.h"
#include "clsDepositScreen.h"
#include "clsWithDrawScreen.h"
#include "clsTotalBalancesScreen.h"
#include "clsTransferScreen.h"
#include "clsTransactionLogScreen.h"
#include <iomanip>
class clsTransactionsScreen : protected clsScreen
{
private :
	enum enTransactionMenuOptions {
		eDeposit = 1, eWithdraw = 2,
		eTotalBalances = 3,eTransfer = 4 ,
		eTransferLog =5 ,eShowMainMenu = 6
		
	};
	static void _GetBacktoTransactionMenu() {

		cout << setw(37) << left << "" << "\n\tPress any key to go back to Transaction Menu...\n";

		system("pause>0");
		ShowTransactionsScreen();

	}
	static short _ReadTransactionMenuOption() {
		cout << setw(37) << left << "" << "Choose what menu do you want [1-6]";
		short choice = clsInputValidate::ReadshortNumberBetween(1,6);
		return choice;
	}

	static void _ShowDepositScreen() {
		
		clsDepositScreen::ShowDepositScreen();

	}
	static void _ShowWithDrawScreen() {
			
		clsWithDrawScreen::ShowWithDrawScreen();
			
	}
	static void _ShowTotalBalances() {
		clsTotalBalancesScreen::ShowTotalBalances();
	}
	static void _ShowTransferScreen() {
		/*cout << "Transfer will be here" << endl;*/
		clsTransferScreen::ShowTransferScreen();
	}
	static void _ShowTransferLogScreen() {
		clsTransactionLogScreen::ShowTransferLogScreen();
	}
	static void _PerformTransactionMenuOption(enTransactionMenuOptions option) {
		switch (option) {
		case enTransactionMenuOptions::eDeposit :
		{
			system("cls");
			_ShowDepositScreen();
			_GetBacktoTransactionMenu();
			break;
		}
		case enTransactionMenuOptions::eWithdraw:
		{
			system("cls");
			_ShowWithDrawScreen();
			_GetBacktoTransactionMenu();
			break;
		}
		case enTransactionMenuOptions::eTotalBalances:
		{
			system("cls");
			_ShowTotalBalances();
			_GetBacktoTransactionMenu();
			break;
		}
		case enTransactionMenuOptions::eTransfer:
		{
			system("cls");
			_ShowTransferScreen();
			_GetBacktoTransactionMenu();
			break;
		}
		case enTransactionMenuOptions::eTransferLog:
		{
			system("cls");
			_ShowTransferLogScreen();
			_GetBacktoTransactionMenu();
			break;			
		}
		case enTransactionMenuOptions::eShowMainMenu:
			{
			
			//do nothing it will go automatically back to the main screen

			}
		}
	}
public :

	static void ShowTransactionsScreen() {
		if (!CheckAccessRights(clsUser::enPermission::pTransactions))
			return;
		system("cls");
		_DrawScreenHeader("\t\tTransactions Screen");

		cout << setw(37) << left << "" << "===========================================\n";
		cout << setw(37) << left << "" << "\t\t\tTransaction Screen\n";
		cout << setw(37) << left << "" << "===========================================\n";
		cout << setw(37) << left << "" << "\t[1] Deposit.\n";
		cout << setw(37) << left << "" << "\t[2] Withdraw.\n";
		cout << setw(37) << left << "" << "\t[3] Total Balances.\n";
		cout << setw(37) << left << "" << "\t[4] Transfers.\n";
		cout << setw(37) << left << "" << "\t[5] Transfers logs.\n";
		cout << setw(37) << left << "" << "\t[6] Main Menu.\n";
		cout << setw(37) << left << "" << "===========================================\n";

		_PerformTransactionMenuOption((enTransactionMenuOptions)_ReadTransactionMenuOption());
	}

};

