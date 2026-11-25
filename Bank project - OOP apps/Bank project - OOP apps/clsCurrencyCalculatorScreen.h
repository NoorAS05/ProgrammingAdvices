#pragma once
#include "clsCurrency.h"
#include "clsScreen.h"
class clsCurrencyCalculatorScreen : protected clsScreen
{
private:

	static float _ReadAmount() {
		cout << "Enter Amount to Exchange : ";
		float amount = 0;

		amount = clsInputValidate::ReadfloatNumber();
		return amount;
	}

	static clsCurrency _GetCurrency(string Message)
	{

		string CurrencyCode;
		cout << Message << endl;

		CurrencyCode = clsInputValidate::ReadString();

		while (!clsCurrency::IsCurrencyExist(CurrencyCode))
		{
			cout << "\nCurrency is not found, choose another one: ";
			CurrencyCode = clsInputValidate::ReadString();
		}

		clsCurrency Currency = clsCurrency::FindByCode(CurrencyCode);
		return Currency;

	}


	static void _PrintCurrency(clsCurrency curr, string title) {
		cout << "\n\t"<<title <<endl;
		cout << "\n___________________";
		cout << "\n Country		:" << curr.Country();
		cout << "\n Currency Code	:" << curr.CurrencyCode();
		cout << "\n Currency Name	:" << curr.CurrencyName();
		cout << "\n Rate		:" << curr.GetRate();
		cout << "\n___________________";
	}
	static void _PrintCalculationsResults(float Amount, clsCurrency Currency1, clsCurrency Currency2)
	{

		_PrintCurrency(Currency1, "Convert From:");

		float AmountInUSD = Currency1.ConvertToUsd(Amount);

		cout <<"\n" << Amount << " " << Currency1.CurrencyCode()
			<< " = " << AmountInUSD << " USD\n";

		if (Currency2.CurrencyCode() == "USD")
		{
			return;
		}

		cout << "\nConverting from USD to:\n";

		_PrintCurrency(Currency2, "To:");

		float AmountInCurrrency2 = Currency1.ConvertToOtherCurrency(Amount, Currency2);

		cout <<"\n" << Amount << " " << Currency1.CurrencyCode()
			<< " = " << AmountInCurrrency2 << " " << Currency2.CurrencyCode();

	}

public: 
	static void ShowCurrencyCalculatorScreen() {
		char Continue = 'y';
		while (Continue == 'y' || Continue == 'Y') {
			system("cls");
			_DrawScreenHeader("Currency Calculator Screen");

			clsCurrency Currencyfrom = _GetCurrency("Please enter currency 1 code");
			clsCurrency CurrencyTo = _GetCurrency("Please enter currency 2 code");
			float amount = _ReadAmount();

			_PrintCalculationsResults(amount, Currencyfrom, CurrencyTo);
			cout << "\n\nDo you want to perform another calculation? y/n ? ";
			cin >> Continue;

		}
		
	}
};

