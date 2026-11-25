#include <iostream>
#include <vector>
#include <string>
using namespace std;

string LowerTheWholeWord(string word) {
	bool firstletter = true;
	for (short i = 0; i < word.length(); i++) {

		word[i] = tolower(word[i]);


	}
	return word;
}

vector <string> splitEachWordIntoVector(string word, string delim) {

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

string joinString(vector <string> vString, string delim) {
	string word = "";
	for (string& s : vString) {
		word = word + s + delim;
	}
	return word.substr(0, word.length() - delim.length());
}

string ReplaceInStringUsingCustomMethod(string s1, string StringToreplace, string sReplace_To, bool MatchCase = false) {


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


int main() {
	string s1 = "Welcome to Jordan , Jordan is a nice country";
	string StringToReplace = "Jordan";
	string ReplaceTo = "USA";

	cout << "Original string \n" << s1 << endl;
	cout << "\n\nAfter replacing with match case\n" << ReplaceInStringUsingCustomMethod(s1, StringToReplace, ReplaceTo,true) << endl;
	cout << "\n\nAfter replacing with no match case\n" << ReplaceInStringUsingCustomMethod(s1, StringToReplace, ReplaceTo,false) << endl;

}