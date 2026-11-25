#pragma once
#include <iostream>
#include "clsScreen.h"
#include <iomanip>
#include "clsUser.h"
class clsDeleteUserScreen :protected clsScreen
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
	static void ShowDeleteUserScreen() {

		_DrawScreenHeader("\tDelete User Scren");

		string Username= "";
		cout << "Please Enter Username : " << endl;
		Username = clsInputValidate::ReadString();

		while (!clsUser::isUserExist(Username)) {
			cout << "Username is not found, choose another one:  " << endl;
			Username = clsInputValidate::ReadString();
		}
		clsUser User1 = clsUser::Find(Username);
		_PrintUser(User1);

		cout << "Are you sure you want to delete this user? y/n " << endl;
		char answer = 'n';
		cin >> answer;

		if (answer == 'y' || answer == 'Y') {

			if (User1.Delete()) {

				cout << "\nUser Deleted Successfully :-)\n";

				_PrintUser(User1);
			}
			else
			{
				cout << "\nError User Was not Deleted\n";
			}
		}



	}

};

