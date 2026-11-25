#pragma once


#include <iostream>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsClientListScreen.h"
#include "clsAddNewClientScreen.h"
#include "clsDeleteScreen.h"
#include "clsUpdateClientScreen.h"
#include "clsFindClientScreen.h"
#include "clsTransactionsScreen.h"
#include "clsManageUserScreen.h"
#include "clsLoginRegisterScreen.h"
#include "Global.h"
#include "clsCurrencyMainScreen.h"
#include <iomanip>



class clsMainScreen : protected clsScreen
{
private:
	enum enMainMenuOptions {
		eListClients = 1, eAddNewClient = 2, eDeleteClient = 3,
		eUpdateClient = 4, eFindClient = 5, eShowTransactionsMenu = 6,
		eManageUsers = 7, eLoginRegister = 8,eCurrencyExchange =9,
		eExit = 10
	};
	static void _GetBacktoMainMenu() {
		
		cout << setw(37) << left << "" << "\n\tPress any key to go back to Main Menu...\n";

		system("pause>0");
		ShowMainMenu();
	
	}

	static short _ReadMainMenuOption() {
		cout << setw(37) << left << "" << "Choose what menu do you want [1-10]";
		short choice = clsInputValidate::ReadshortNumberBetween(1, 10);
		return choice;
	}

	static void _ShowClientList() {
		clsClientListScreen::ShowClientsList();
	}

	static void _AddNewClient() {
		clsAddNewClientScreen::ShowAddNewClientScreen();
	}

	static void _ShowDeleteClient() {
	
		clsDeleteScreen::ShowDeleteClientScreen();

	}

	static void _UpdateClient() {

		clsUpdateClientScreen::ShowUpdateClientScreen();
	}

	static void _FindClient() {

		clsFindClientScreen::ShowFindClientScreen();
	}

	static void _ShowTransaction() {

		clsTransactionsScreen::ShowTransactionsScreen();

	}

	static void _ManageUsers() {
		clsManageUserScreen::ShowManageUsersScreen();
	}
	
	static void _LoginRegister() {
		
		/*cout << "Login Register Will be Here" << endl;*/
		clsLoginRegisterScreen::ShowLoginRegisterScreen();
	}
	static void _CurrencyExchange() {
		clsCurrencyMainScreen::ShowCurrencyMainMenuScreen();
	}
	static void _Logout() {
		CurrentUser = clsUser::Find("", "");
		//then it will go back to the main function
	}

	static void _PerformMainMenuOption(enMainMenuOptions option) {
		switch (option) {
		case enMainMenuOptions::eListClients:
		{
			system("cls");
			_ShowClientList();
			_GetBacktoMainMenu();
			break;
		}
		case enMainMenuOptions::eAddNewClient:
		{
			system("cls");
			_AddNewClient();
			_GetBacktoMainMenu();
			break;
		}

		case enMainMenuOptions::eDeleteClient:
		{
			system("cls");
			_ShowDeleteClient();
			_GetBacktoMainMenu();
			break;
		}
		case enMainMenuOptions::eUpdateClient:
		{
			system("cls");
			_UpdateClient();
			_GetBacktoMainMenu();
			break;
		}
		case enMainMenuOptions::eFindClient:
			{	system("cls");
				_FindClient();
				_GetBacktoMainMenu();
				break;
			}
		case enMainMenuOptions::eShowTransactionsMenu:
		{
			system("cls");
			_ShowTransaction();
			_GetBacktoMainMenu();
			break;
		}
		case enMainMenuOptions::eManageUsers:
		{
			system("cls");
			_ManageUsers();
			_GetBacktoMainMenu();
			break;
		}
		case enMainMenuOptions::eLoginRegister:
		{
			system("cls");
			_LoginRegister();
			_GetBacktoMainMenu();
			break;
		}
		case enMainMenuOptions::eCurrencyExchange:
		{
			system("cls");
			_CurrencyExchange();
			_GetBacktoMainMenu();
			break;
		}
		
		case enMainMenuOptions::eExit:
		{
			system("cls");
			_Logout();
			break;
		}
		
		}
		
	}


public:
	static void ShowMainMenu()
	{

		system("cls");
		_DrawScreenHeader("\t\tMain Screen");

		cout << setw(37) << left << "" << "===========================================\n";
		cout << setw(37) << left << "" << "\t\t\tMain Menu\n";
		cout << setw(37) << left << "" << "===========================================\n";
		cout << setw(37) << left << "" << "\t[1] Show Client List.\n";
		cout << setw(37) << left << "" << "\t[2] Add New Client.\n";
		cout << setw(37) << left << "" << "\t[3] Delete Client.\n";
		cout << setw(37) << left << "" << "\t[4] Update Client Info.\n";
		cout << setw(37) << left << "" << "\t[5] Find Client.\n";
		cout << setw(37) << left << "" << "\t[6] Transactions.\n";
		cout << setw(37) << left << "" << "\t[7] Manage Users.\n";
		cout << setw(37) << left << "" << "\t[8] LoginRegister.\n";
		cout << setw(37) << left << "" << "\t[9] Currency Exchange.\n";
		cout << setw(37) << left << "" << "\t[10] Logout.\n";
		cout << setw(37) << left << "" << "===========================================\n";

		_PerformMainMenuOption((enMainMenuOptions)_ReadMainMenuOption());
	}
};


