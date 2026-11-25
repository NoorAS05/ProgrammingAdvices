#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsCurrency.h"
#include "clsListCurrenciesScreen.h"
#include "clsFindCurrencyScreen.h"
#include "clsUpdateRateScreen.h"
#include "clsCurrencyCalculatorScreen.h"

using namespace std;
class clsCurrencyMainScreen : protected clsScreen
{

private:
	enum enCurrencyMenuOption {
		eListCurrencies = 1, eFindCurrency = 2,
		eUpdateRate = 3, eCurrencyCalculator = 4,
		eMainMenu = 5
	};
	 static void _GetBacktoCurrenciesMenu() {

		cout << setw(37) << left << "" << "\n\tPress any key to go back to Main Menu...\n";

		system("pause>0");
		ShowCurrencyMainMenuScreen();

	
	 }

	 static short _ReadCurrencyMenuOption() {
		 cout << setw(37) << left << "" << "Choose what menu do you want [1-5]";
		 short choice = clsInputValidate::ReadshortNumberBetween(1, 5);
		 return choice;
	 }
	 static void _ListCurrencies() {
		 //cout << "List Currencies Screen will be here" << endl;;
		 clsListCurrenciesScreen::ShowListCurrenciesScreen();
	 }
	 static void _FindCurrencies() {
		 //cout << "Find Currencies Screen will be here" << endl;
		 clsFindCurrencyScreen::ShowFindCurrencyScreen();
	 }
	 static void _UpdateRate() {
		/* cout << "Update Rate Screen will be here" << endl;*/
		 clsUpdateRateScreen::ShowUpdateRateScreen();
	 }
	 static void _CurrencyCalculator() {
		 //cout << "Currencies Calculator Screen will be here" << endl;
		 clsCurrencyCalculatorScreen::ShowCurrencyCalculatorScreen();
	 }

	 static void _PerformCurrencyScreenOption(enCurrencyMenuOption screen) {
		 switch (screen) {
		 case enCurrencyMenuOption::eListCurrencies:
		 {
			 system("cls");
			 _ListCurrencies();
			 _GetBacktoCurrenciesMenu();
			 break;
		 }
		 case enCurrencyMenuOption::eFindCurrency:
		 {
			 system("cls");
			 _FindCurrencies();
			 _GetBacktoCurrenciesMenu();
			 break;
		 }
		 case enCurrencyMenuOption::eUpdateRate:
		 {
			 system("cls");
			 _UpdateRate();
			 _GetBacktoCurrenciesMenu();
			 break;
		 }
		 case enCurrencyMenuOption::eCurrencyCalculator:
		 {
			 system("cls");
			 _CurrencyCalculator();
			 _GetBacktoCurrenciesMenu();
			 break;
		 }
		 case enCurrencyMenuOption::eMainMenu:
		 {
			 //nothing it will go back by itself
		 }
		 
		 }
	 }

public : 
	static void ShowCurrencyMainMenuScreen() {
		if (!CheckAccessRights(clsUser::enPermission::pDeleteClient))
			return;
		system("cls");
		_DrawScreenHeader("Currency Exchange Main Screen");
		cout << setw(37) << left << "" << "===========================================\n";
		cout << setw(37) << left << "" << "\t\t\t Currency Exchange Menu\n";
		cout << setw(37) << left << "" << "===========================================\n";
		cout << setw(37) << left << "" << "\t[1] List Currencies.\n";
		cout << setw(37) << left << "" << "\t[2] Find Currency.\n";
		cout << setw(37) << left << "" << "\t[3] Update Rate.\n";
		cout << setw(37) << left << "" << "\t[4] Currency Calculator.\n";
		cout << setw(37) << left << "" << "\t[5] Main Menu.\n";
		cout << setw(37) << left << "" << "===========================================\n";

		_PerformCurrencyScreenOption((enCurrencyMenuOption)_ReadCurrencyMenuOption());
	}


};

