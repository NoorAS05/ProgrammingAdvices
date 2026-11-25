#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsCurrency.h"

class clsFindCurrencyScreen : protected clsScreen
{

private:
	static void _PrintCurrency(clsCurrency curr) {
		cout << "\n Currency Card:";
		cout << "\n___________________";
		cout << "\n Country			:" << curr.Country();
		cout << "\n Currency Code	:" << curr.CurrencyCode();
		cout << "\n Currency Name	:" << curr.CurrencyName();
		cout << "\n Rate				:" << curr.GetRate();
		cout << "\n___________________";
	}

	static void _ShowResults(clsCurrency Currency)
	{
		if (!Currency.IsEmpty())
		{
			cout << "\nCurrency Found :-)\n";
			_PrintCurrency(Currency);
		}
		else
		{
			cout << "\nCurrency Was not Found :-(\n";
		}
	}


public:
	static void ShowFindCurrencyScreen() {
		_DrawScreenHeader("Find CurrencyScreen");
		
		cout << "\n\n\nFind by: [1] Code \n[2] Country? " << endl;
		short answer = clsInputValidate::ReadshortNumberBetween(1,2);

		


		if (answer == 1) {
			string code;
			cout << "Enter Code :" << endl;
			code= clsInputValidate::ReadString();
			clsCurrency Currency = clsCurrency::FindByCode(code);
			_ShowResults(Currency);
		}
		else {
			string country;
			cout << "Enter Country :" << endl;
			country = clsInputValidate::ReadString();
			clsCurrency Currency = clsCurrency::FindbyCountry(country);
			_ShowResults(Currency);
		}
		

		
	}
};

