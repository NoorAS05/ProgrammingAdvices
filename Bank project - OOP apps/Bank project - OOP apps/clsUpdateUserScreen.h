#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsUser.h"
#include <iomanip>
using namespace std;
class clsUpdateUserScreen :protected clsScreen
{
private:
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
		user.Password = clsInputValidate::ReadString();
		cout << "Enter Permissions" << endl;
		user.Permissions = _ReadPermissionsToSet();

		return user;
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

			Permissions += clsUser::enPermission::pListClient;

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
		cout << "\nLogin Register Screen? y/n";
		cin >> answer;
		if (answer == 'y' || answer == 'Y') {

			Permissions += clsUser::enPermission::pLoginRegister;

		}
		


		return Permissions;
	}


public :

	static void ShowUpdateUserScreen() {

		_DrawScreenHeader("\tUpdate User Screen");
		string Username = "";
		cout << "Please Enter Username : " << endl;
		Username = clsInputValidate::ReadString();

		while (!clsUser::isUserExist(Username)) {
			cout << "Username is not found, choose another one:  " << endl;
			Username = clsInputValidate::ReadString();
		}
		clsUser User1 = clsUser::Find(Username);
		_PrintUser(User1);

		cout << "Are you sure you want to update this user? y/n " << endl;
		char answer = 'n';
		cin >> answer;

		if (answer == 'Y' || answer == 'y') {
			cout << "Update User info:" << endl;
			cout << "__________________________";
			_ReadUserInfo(User1);

			clsUser::enSaveResults SaveResult;

			SaveResult = User1.Save();
			switch (SaveResult) {
			case clsUser::enSaveResults::svSucceeded:
			{
				cout << "User Updated Successfully" << endl;
				_PrintUser(User1);
				break;
			}
			case  clsUser::enSaveResults::svFailedEmptyObject:
			{
				cout << "Error User was not saved because object is empty ";
				break;
			}
			}
		}
	}
};

