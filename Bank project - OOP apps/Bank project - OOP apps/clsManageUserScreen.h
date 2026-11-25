#pragma once
#include <iostream>
#include "clsScreen.h"
#include <iomanip>
#include "clsBankClient.h"
#include "clsShowUsersListScreen.h"
#include "clsAddNewUserScreen.h"
#include "clsDeleteUserScreen.h"
#include "clsUpdateUserScreen.h"
#include "clsFindUserScreen.h"
class clsManageUserScreen : protected clsScreen
{
private : 
	enum enManageUserMenuOption {

		eShowUserList = 1, eAddNewUser = 2,
		eDeleteUser = 3, eUpdateUser = 4,
		eFindUser = 5, eMainMenu = 6
	
	};
	static void _GetBacktoManageUserMenu() {
		cout << setw(37) << left << "" << "\n\tPress any key to go back to Manage Users Menu...\n";

		system("pause>0");
		ShowManageUsersScreen();
	}
	static short _ReadManageUserMenuOption() {
		cout << setw(37) << left << "" << "Choose what menu do you want [1-6]";
		short choice = clsInputValidate::ReadshortNumberBetween(1, 6);
		return choice;
	}
	
	static void _ShowListUsersScreen() {
		//cout << "The users list will be here.." << endl;
		clsListUsersScreen::ShowUsersList();
	}
	static void _ShowAddNewUserScreen() {
		//cout << "The Add User will be here.." << endl;
		clsAddNewUserScreen::ShowAddNewUserScreen();
	}
	static void _ShowDeleteScreen() {
		//cout << "The Delete user will be here.." << endl;
		clsDeleteUserScreen::ShowDeleteUserScreen();
	}
	static void _ShowUpdateUserScreen() {
		//cout << "The Update user will be here.." << endl;
		clsUpdateUserScreen::ShowUpdateUserScreen();
	}
	static void _ShowFindUserScreen() {
		//cout << "The find user will be here.." << endl;
		clsFindUserScreen::ShowFindUserScreen();

	}

	static void _PerformManageUsersMenuOption(enManageUserMenuOption option) {
		switch (option) {
		case enManageUserMenuOption::eShowUserList: 
		{
			system("cls");
			_ShowListUsersScreen();
			_GetBacktoManageUserMenu();
			break;
		}
		case enManageUserMenuOption::eAddNewUser:
		{
			system("cls");
			_ShowAddNewUserScreen();
			_GetBacktoManageUserMenu();
			break;
		}
		case enManageUserMenuOption::eDeleteUser:
		{
			system("cls");
			_ShowDeleteScreen();
			_GetBacktoManageUserMenu();
			break;
		}
		case enManageUserMenuOption::eUpdateUser:
		{
			system("cls");
			_ShowUpdateUserScreen();
			_GetBacktoManageUserMenu();
			break;
		}
		case enManageUserMenuOption::eFindUser:
		{system("cls");
			_ShowFindUserScreen();
			_GetBacktoManageUserMenu();
			break;
		}
		case enManageUserMenuOption::eMainMenu:
		{
			// nothing code, it will go back by itself
		}
		
		}
		
		
	}
public: 

	static void ShowManageUsersScreen() {
		if (!CheckAccessRights(clsUser::enPermission::pManageUser))
			return;
		system("cls");
		_DrawScreenHeader("\t	Manage user screen");

		cout << setw(37) << left << "" << "===========================================\n";
		cout << setw(37) << left << "" << "\t\t\tManage User Screen\n";
		cout << setw(37) << left << "" << "===========================================\n";
		cout << setw(37) << left << "" << "\t[1] List Users.\n";
		cout << setw(37) << left << "" << "\t[2] Add New User.\n";
		cout << setw(37) << left << "" << "\t[3] Delete User.\n";
		cout << setw(37) << left << "" << "\t[4] Update User.\n";
		cout << setw(37) << left << "" << "\t[5] Find User.\n";
		cout << setw(37) << left << "" << "\t[6] Main Menu.\n";
		cout << setw(37) << left << "" << "===========================================\n";

		_PerformManageUsersMenuOption((enManageUserMenuOption)_ReadManageUserMenuOption());

	}

};

