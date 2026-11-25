#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsUser.h"
#include <iomanip>
class clsFindUserScreen : protected clsScreen
{

private : 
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

public:
	static void ShowFindUserScreen() {
		_DrawScreenHeader("\t Find user Screen");

		string Username = "";
		cout << "Please Enter Username: " << endl;
		Username = clsInputValidate::ReadString();

		while (!clsUser::isUserExist(Username)) {
			cout << " Account number is not found, choose another one:  " << endl;
			Username = clsInputValidate::ReadString();
		}
		clsUser User1 = clsUser::Find(Username);

		if (!User1.IsEmpty()) {
			cout << "\nUser found :)" << endl;
		}
		else {
			cout << "\nUser was not found" << endl;
			
		}
		_PrintUser(User1);
	}
};

