#pragma once
#include <iostream>
#include "clsUser.h"
#include "clsScreen.h"
#include "clsInputValidate.h"
class clsAddNewUserScreen : protected clsScreen
{
private :
	static clsUser _ReadUserInfo(clsUser& user) {
		cout << "Enter first name" << endl;
		user.FirstName = clsInputValidate::ReadString();
		cout << "Enter last name" << endl;
		user.LastName = clsInputValidate::ReadString();
		cout << "Enter email" << endl;
		user.Email = clsInputValidate::ReadString();
		cout << "Enter Phone" << endl;
		user.Phone = clsInputValidate::ReadString();
		cout << "Enter Password" << endl;
		user.Password= clsInputValidate::ReadString();
		cout << "Enter Permissions" << endl;
		user.Permissions = _ReadPermissionsToSet();

		return user;
	}

	static void _PrintUser(clsUser user) {
		cout << "\nUsers Card:";
		cout << "\n___________________";
		cout << "\nFirstName		:" << user.FirstName;
		cout << "\nLastName			:" << user.LastName;
		cout << "\nFullName			:" << user.FullName();
		cout << "\nEmail			:" << user.Email;
		cout << "\nPhone			:" << user.Phone;
		cout << "\nUsername			:" << user.UserName();
		cout << "\nPassword			:" << user.Password;
		cout << "\nPermissions		:" << user.Permissions;
		cout << "\n___________________";

	}

	static int _ReadPermissionsToSet() {
		int Permissions = 0;
		char answer = 'n';

		cout << "\n Do you want to give full access? y/n";
		cin >> answer;
		if (answer == 'y' || answer == 'Y') {
			return -1;
		}
		cout << "\nDo you want to give access to:" << endl;
		cout << "\nShow Client list Screen? y/n";
		cin >> answer;
		if (answer == 'y' || answer == 'Y') {

			Permissions+= clsUser::enPermission::pListClient;

		}
		cout << "\nAdd New Client Screen? y/n";
		cin >> answer;
		if (answer == 'y' || answer == 'Y') {

			Permissions += clsUser::enPermission::pAddNewClient;

		}
		cout << "\nDelete Client Screen? y/n";
		cin >> answer;
		if (answer == 'y' || answer == 'Y') {

			Permissions += clsUser::enPermission::pDeleteClient;

		}
		cout << "\nUpdate Client Screen? y/n";
		cin >> answer;
		if (answer == 'y' || answer == 'Y') {

			Permissions += clsUser::enPermission::pUpdateClient;

		}
		cout << "\nFind Client Screen? y/n";
		cin >> answer;
		if (answer == 'y' || answer == 'Y') {

			Permissions += clsUser::enPermission::pFindClient;

		}
		cout << "\nTransactions Screen? y/n";
		cin >> answer;
		if (answer == 'y' || answer == 'Y') {

			Permissions += clsUser::enPermission::pTransactions;

		}
		cout << "\nManage Users Screen? y/n";
		cin >> answer;
		if (answer == 'y' || answer == 'Y') {

			Permissions += clsUser::enPermission::pManageUser;

		}
		

		return Permissions;
	}
public : 
	static void ShowAddNewUserScreen() {

		_DrawScreenHeader("\tAdd New User Screen");

		string username = "";
		cout << "Please Enter Username : " << endl;
		username = clsInputValidate::ReadString();

		while (clsUser::isUserExist(username)) {
			cout << "Username is already in use please enter a different one:  " << endl;
			username = clsInputValidate::ReadString();
		}
		clsUser newClient = clsUser::getAddNewUserObject(username);

		_ReadUserInfo(newClient);

		clsUser::enSaveResults SaveResults = newClient.Save();

		switch (SaveResults)
		{
		case clsUser::svFailedEmptyObject:
		{
			cout << "error adding new object because its empty" << endl;
		}

		case clsUser::svSucceeded:
		{
			cout << "object has been saved successfully" << endl;
			_PrintUser(newClient);
			break;
		}

		case clsUser::svFailedAccountNumberExists:
		{
			cout << "The account number already exists, failed to add new Client" << endl;
			break;
		}


		}


	}
	
};

