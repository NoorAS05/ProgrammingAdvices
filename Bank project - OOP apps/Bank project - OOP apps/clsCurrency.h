#pragma once
#include <iostream>
#include "clsString.h"
#include <string>
#include <fstream>
using namespace std;
class clsCurrency
{

private: 
	enum  enMode { EmptyMode = 0, UpdateMode = 1 };
	enMode _Mode;
	string _Country;
	string _CurrencyCode;
	string _CurrencyName;
	float _Rate =0.0;

	static clsCurrency _ConvertLinetoCurrencyObject(string line, string seperator = "#//#") {
		vector <string> vCurrencyData;
		vCurrencyData = clsString::Split(line, seperator);

		return	clsCurrency(enMode::UpdateMode,vCurrencyData[0],vCurrencyData[1],
			vCurrencyData[2], stof(vCurrencyData[3]));
	}

	static vector<clsCurrency> _LoadCurrencyDataFromFile() {
		vector<clsCurrency>vCurrency;

		string filename = "Currencies.txt";
		fstream MyFile;
		MyFile.open(filename, ios::in);//read

		if (MyFile.is_open()) {
			string line;

			while (getline(MyFile, line)) {


				clsCurrency C = _ConvertLinetoCurrencyObject(line, "#//#");
				vCurrency.push_back(C);


			}

			MyFile.close();

		}
		return vCurrency;
	}

	static string _ConvertCurrencyObjectToLine(clsCurrency curr, string seperator = "#//#") {

		string line = "";
		line += curr._Country + seperator;
		line += curr._CurrencyCode +seperator;
		line += curr._CurrencyName +seperator;
		line += to_string(curr._Rate) + seperator;

		return line;

	}
	vector <clsCurrency> _SaveCurrencyDataToFile(vector<clsCurrency> vCurrency)
	{
		fstream MyFile;
		MyFile.open("Currencies.txt", ios::out);//overwrite
		string DataLine;
		if (MyFile.is_open())
		{
			for (clsCurrency C : vCurrency)
			{
					DataLine = _ConvertCurrencyObjectToLine(C);
					MyFile << DataLine << endl;
				
			}
			MyFile.close();
		}
		return vCurrency;
	}
	void _Update()
	{
		vector <clsCurrency> _vCurrencys;
		_vCurrencys = _LoadCurrencyDataFromFile();

		for (clsCurrency& C : _vCurrencys)
		{
			if (C.CurrencyCode() == CurrencyCode())
			{
				C = *this;
				break;
			}

		}

		_SaveCurrencyDataToFile(_vCurrencys);

	}

	static clsCurrency _GetEmptyCurrencyObject()
	{
		return clsCurrency(enMode::EmptyMode, "", "", "", 0);
	}


public: 
	clsCurrency(enMode mode, string country, string currencycode, string currencyName
	, float rate) {
		_Mode = mode;
		_Country = country;
		_CurrencyCode = currencycode;
		_CurrencyName = currencyName;
		_Rate = rate;
	}
	static vector <clsCurrency> GetAllUSDRates()
	{
		return _LoadCurrencyDataFromFile();
	}

	bool IsEmpty() {
		return (_Mode == enMode::EmptyMode);
	}

	string Country() {
		return _Country;
	}

	string CurrencyCode() {
		return _CurrencyCode;
	}

	string CurrencyName() {
		return _CurrencyName;
	}

	float GetRate() {
		return _Rate;
	}

	void UpdateRate(float newRate) {
		_Rate = newRate;
		_Update();
	}

	static clsCurrency FindByCode(string Code) {
		Code = clsString::UpperAllString(Code);
		vector<clsCurrency>vClient;
		fstream MyFile;
		MyFile.open("Currencies.txt", ios::in);//read

		if (MyFile.is_open()) {
			string line;

			while (getline(MyFile, line)) {


				clsCurrency Currency = _ConvertLinetoCurrencyObject(line, "#//#");
				if (clsString::UpperAllString(Currency.CurrencyCode()) == Code) {
					MyFile.close();
					return Currency;
				}
				vClient.push_back(Currency);


			}

			MyFile.close();

		}
		return _GetEmptyCurrencyObject();
	}

	static clsCurrency FindbyCountry(string Country) {
		Country = clsString::UpperAllString(Country);
		vector<clsCurrency>vCurrency;
		fstream MyFile;
		MyFile.open("Currencies.txt", ios::in);//read

		if (MyFile.is_open()) {
			string line;

			while (getline(MyFile, line)) {


				clsCurrency client = _ConvertLinetoCurrencyObject(line, "#//#");
				if (clsString::UpperAllString(client.Country()) == Country) {
					MyFile.close();
					return client;
				}
				vCurrency.push_back(client);


			}

			MyFile.close();

		}
		return _GetEmptyCurrencyObject();
	}

	static bool IsCurrencyExist(string CurrencyCode)
	{
		clsCurrency C1 = clsCurrency::FindByCode(CurrencyCode);
		return (!C1.IsEmpty());

	}

	static vector <clsCurrency> GetCurrenciesList()
	{
		return _LoadCurrencyDataFromFile();
	}
	float ConvertToUsd(float amount) {
		return (float)(amount / GetRate());
	}
	float ConvertToOtherCurrency(float amount, clsCurrency currency2) {
		
		float AmountinUSd = ConvertToUsd(amount);
		if (currency2.CurrencyCode() == "USD") {
			return AmountinUSd;
		}
		return (float)(AmountinUSd * currency2.GetRate());
	}
};

