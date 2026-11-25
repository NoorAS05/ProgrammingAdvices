#pragma once
#include "clsScreen.h"
#include <iostream>
#include "clsString.h"
#include "clsCurrency.h"

class clsListCurrenciesScreen : protected clsScreen
{
private : 
	static void _PrintCurrencyRecord(clsCurrency Currency) {

			cout << setw(8) << left << "" << "| " << setw(30) << left << Currency.Country();
			cout << "| " << setw(8) << left << Currency.CurrencyCode();
			cout << "| " << setw(45) << left << Currency.CurrencyName();
			cout << "| " << setw(10) << left << Currency.GetRate();

	}

public: 
	static void ShowListCurrenciesScreen() {
		
		

		vector <clsCurrency> vCurr = clsCurrency::GetCurrenciesList();
		string Title = "Currencies List Screen";
		string SubTitle = "\t    ("+ to_string(vCurr.size()) + ") Currency.";
		_DrawScreenHeader(Title, SubTitle);

		cout << setw(8) << left << "" << "\n\t_______________________________________________________";
		cout << "_______________________________________________\n" << endl;

		cout << setw(8) << left << "" << "| " << left << setw(30) << "Country";
		cout << "| " << left << setw(8) << "Code";
		cout << "| " << left << setw(45) << "Name";
		cout << "| " << left << setw(10) << "Rate/(1$)";
		cout << setw(8) << left << "" << "\n\t_______________________________________________________";
		cout << "_______________________________________________\n" << endl;

		if (vCurr.size() == 0) {
			cout << "\t\t\t\tthere are no Currencies in the system! " << endl;

		}
		else {
			for (clsCurrency c : vCurr) {
				_PrintCurrencyRecord(c);
				cout << endl;
			}
		}
		cout << setw(8) << left << "" << "\n\t_______________________________________________________";
		cout << "_______________________________________________\n" << endl;
	}
};

