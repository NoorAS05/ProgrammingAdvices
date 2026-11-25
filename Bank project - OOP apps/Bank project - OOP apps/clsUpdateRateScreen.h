#pragma once
#include "clsCurrency.h"
#include <iostream>
#include "clsInputValidate.h"
#include "clsScreen.h"
class clsUpdateRateScreen : protected clsScreen
{
private:
	static float _ReadRate() {
		float newRate = 0.0;
		cout << "Enter the new Rate : ";
		newRate = clsInputValidate::ReadfloatNumber();
		return newRate;
	}
	static void _PrintCurrency(clsCurrency curr) {
		cout << "\n Currency Card:";
		cout << "\n___________________";
		cout << "\n Country			:" << curr.Country();
		cout << "\n Currency Code	:" << curr.CurrencyCode();
		cout << "\n Currency Name	:" << curr.CurrencyName();
		cout << "\n Rate				:" << curr.GetRate();
		cout << "\n___________________";
	}
public :
	static void ShowUpdateRateScreen() {
		_DrawScreenHeader("\tUpdate Currency Screen");

		string CurrencyCode = "";

		cout << "\nPlease Enter Currency Code: ";
		CurrencyCode = clsInputValidate::ReadString();

		while (!clsCurrency::IsCurrencyExist(CurrencyCode))
		{
			cout << "\nCurrency is not found, choose another one: ";
			CurrencyCode = clsInputValidate::ReadString();
		}

		clsCurrency Currency = clsCurrency::FindByCode(CurrencyCode);
		_PrintCurrency(Currency);

		cout << "\nAre you sure you want to update the rate of this Currency y/n? ";

		char Answer = 'n';
		cin >> Answer;

		if (Answer == 'y' || Answer == 'Y')
		{
			cout << "\n\nUpdate Currency Rate:";
			cout << "\n____________________\n";
			Currency.UpdateRate(_ReadRate());
			
			cout << "\nCurrency Rate Updated Successfully :-)\n";
			_PrintCurrency(Currency);
		}
	}
};

