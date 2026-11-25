#pragma once
#include "clsMainScreen.h"
#include <vector>
#include <fstream>
#include "clsScreen.h"
#include <iostream>
#include "clsDate.h"
#include "clsUser.h"
#include "Global.h"
class clsLoginScreen : protected clsScreen
{
private:
	static bool _Login() {
		bool loginfailed = false;
		short failedLoginCounter = 0;
		string username, password;

		do {
			if (loginfailed) {
				failedLoginCounter++;
				cout << "\nInvalid Username/Password" << endl;
				cout << "You have " << (3 - failedLoginCounter)
					<< " Trial(s) to login\n" << endl;
			}
			if (failedLoginCounter == 3) {
				cout << "\nYou are Locked After 3 trials\n\n";
				return false;
			}
			cout << "Enter Username" << endl;
			cin >> username;
			cout << "Enter password" << endl;
			cin >> password;

			CurrentUser = clsUser::Find(username, password);

			loginfailed = CurrentUser.IsEmpty();
		} while (loginfailed);
		
		CurrentUser.RegisterLogin();
		clsMainScreen::ShowMainMenu();
		return true;
	}
	
public : 
	static bool ShowLoginScreen() {

		system("cls");
		_DrawScreenHeader("\t Login Screen");
		return _Login();
	}
};

