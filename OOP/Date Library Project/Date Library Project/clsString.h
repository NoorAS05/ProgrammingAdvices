#pragma once

#include <iostream>
#include <string>
#include <vector>
using namespace std;
class clsString
{
private:
	string _Value;
public:
	clsString() {
		_Value = "";
	}
	clsString(string _Value) {
		this->_Value;
	}
	void setValue(string value) {
		_Value = value;
	}
	string Value() {
		return _Value;

	}
	__declspec(property(get = Value, put = setValue)) string value;


	//static methods
	static void PrintFirstLetterOfEachword(string word) {
		bool firstletter = true;
		cout << "First letter of string is " << endl;
		for (short i = 0; i < word.length(); i++) {
			if (word[i] != ' ' && firstletter) {
				cout << word[i] << endl;
			}
			firstletter = (word[i] == ' ') ? true : false;
		}
	}
	static string UpperFirstLetterOfEachword(string word) {
		bool firstletter = true;
		cout << "\nUpper first letter of each word: " << endl;
		for (short i = 0; i < word.length(); i++) {
			if (word[i] != ' ' && firstletter) {
				word[i] = toupper(word[i]);

			}
			firstletter = (word[i] == ' ') ? true : false;
		}
		return word;
	}
	static string LowerFirstLetterOfEachword(string word) {
		bool firstletter = true;
		cout << "\n Lower first letter of each word: " << endl;
		for (short i = 0; i < word.length(); i++) {
			if (word[i] != ' ' && firstletter) {
				word[i] = tolower(word[i]);

			}
			firstletter = (word[i] == ' ') ? true : false;
		}
		return word;
	}
	static string LowerTheWholeWord(string word) {
		bool firstletter = true;
		cout << "\nLower the whole word: " << endl;
		for (short i = 0; i < word.length(); i++) {

			word[i] = tolower(word[i]);


		}
		return word;
	}
	static string UpperTheWholeWord(string word) {
		bool firstletter = true;
		cout << "\nUpper the whole word: " << endl;
		for (short i = 0; i < word.length(); i++) {

			word[i] = toupper(word[i]);
		}
		return word;
	}
	static string invertCaseString(string word) {
		for (short i = 0; i < word.length(); i++) {

			word[i] = (isupper(word[i])) ? tolower(word[i]) : toupper(word[i]);
		}
		return word;
	}
	static int CountLetterInString(string word, char Letter, bool matchcase = true) {

		short counter = 0;

		for (short i = 0; i < word.length(); i++) {
			if (matchcase) {
				if (word[i] == Letter)
					counter++;
			}
			else
				if (tolower(word[i]) == tolower(Letter))
					counter++;

			/*if (word[i] == toupper(Letter) || word[i] == tolower(word[i])) {
				counter++;
			}*/

		}
		return counter;
	}
	static vector <string> splitEachWordIntoVector(string word, string delim) {

		vector <string> word2;
		short pos = 0;
		string sWord;
		while ((pos = word.find(delim)) != std::string::npos) {
			sWord = word.substr(0, pos);
			if (sWord != "") {
				word2.push_back(sWord);
			}
			word.erase(0, pos + delim.length());
		}
		if (word != "") {
			word2.push_back(word);
		}
		return word2;
	}
	static string TrimLeft(string word) {
		for (short i = 0; i < word.length(); i++) {
			if (word[i] != ' ') {
				return word.substr(i, word.length() - i);
			}

		}return "";
	}
	static string TrimRight(string word) {
		for (short i = word.length() - 1; i >= 0; i--) {
			if (word[i] != ' ')
				return word.substr(0, i + 1);
		}
		return "";
	}
	static string Trim(string word) {
		return TrimLeft(TrimRight(word));
	}
	static string RemovePunctuations(string word) {

		string s2;

		for (short i = 0; i < word.length();i++) {
			if (!ispunct(word[i])) {
				s2 += word[i];
			}
		}
		return s2;
	}
	static string joinString(vector <string> vString, string delim = "/###/") {
		string word = "";
		for (string& s : vString) {
			word = word + s + delim;
		}
		return word.substr(0, word.length() - delim.length());
	}
	static string ReplaceInStringUsingCustomMethod(string s1, string StringToreplace, string sReplace_To, bool MatchCase = false) {


		vector <string> vString = splitEachWordIntoVector(s1, " ");
		for (string& s : vString) {
			if (MatchCase) {
				if (s == StringToreplace) {
					s = sReplace_To;
				}
			}
			else {
				if (LowerTheWholeWord(s) == LowerTheWholeWord(StringToreplace)) {
					s = sReplace_To;
				}
			}

		}
		return joinString(vString, " ");
	}


	//object methods
	void PrintFirstLetterOfEachword() {
		PrintFirstLetterOfEachword(value);
	}
	void UpperFirstLetterOfEachword() {
		_Value = UpperFirstLetterOfEachword(_Value);
	}
	void LowerFirstLetterOfEachword() {
		value = LowerFirstLetterOfEachword(value);
	}
	void LowerTheWholeWord() {
		value = LowerTheWholeWord(value);
	}
	void UpperTheWholeWord() {
		value = UpperTheWholeWord(value);
	}
	void invertCaseString() {
		value = invertCaseString(value);
	}
	int CountLetterInString(char letter) {
		CountLetterInString(value, letter);
	}
	vector <string> splitEachWordIntoVector(string delim = " ") {
		splitEachWordIntoVector(value, delim);
	}
	void Trim() {
		value = Trim(value);
	}
	void TrimLeft() {
		value = TrimLeft(value);
	}
	void TrimRight(){
		value = TrimRight(value);
	}
	void RemovePunctuations() {
		value = RemovePunctuations(value);
	}
	void ReplaceInStringUsingCustomMethod(string toreplace, string replace_to,bool matchcase = false) {
		value = ReplaceInStringUsingCustomMethod(value,toreplace,replace_to,matchcase);
	}
	

};

