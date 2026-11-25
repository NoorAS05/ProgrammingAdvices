#pragma once
#include <iostream>
#include "global.h"
#include "clsUser.h"
#include "clsDate.h"
using namespace std;

class clsScreen
{

    
protected : 
  
	 static void _DrawScreenHeader(string Title, string SubTitle = "") {
            
            cout << "\t\t\t\t\t______________________________________";
            cout << "\n\n\t\t\t\t\t  " << Title;
            if (SubTitle != "")
            {
                cout << "\n\t\t\t\t\t  " << SubTitle;
            }
            cout << "\n\t\t\t\t\t______________________________________\n\n";
                cout << "\n\t\t\t\t\tUser : " << CurrentUser.Username << endl;
                cout << "\t\t\t\t\tDate :";clsDate::PrintTodayDate();
                cout << "\n\n";

            /*cout << "\n\t\t\t\t\tUser : " << CurrentUser.Username;
            cout << "\t\tDate :";clsDate::PrintTodayDate();
            cout << "\n\n";*/

	}
    static bool CheckAccessRights(clsUser::enPermission perms) {
        if (!CurrentUser.CheckAccessPermission(perms)) {
            cout << "\t\t\t\t\t______________________________________";
            cout << "\n\n\t\t\t\t\t  Access Denied! Contact your Admin.";
            cout << "\n\t\t\t\t\t______________________________________\n\n";
            return false;
        }
        return true;
    }
};

