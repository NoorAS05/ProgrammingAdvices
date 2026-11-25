#include <iostream>
#include <string>
using namespace std;
string getstring() {
	string st;
	cout << "Enter your sentence" << endl;
	getline(cin, st);
	return st;
}
string UpperTheWholeWord(string word) {
	bool firstletter = true;
	cout << "\nUpper the whole word: " << endl;
	for (short i = 0; i < word.length(); i++) {
		
		word[i] = toupper(word[i]);
	}
	return word;
}
string LowerTheWholeWord(string word) {
	bool firstletter = true;
	cout << "\nLower the whole word: " << endl;
	for (short i = 0; i < word.length(); i++) {
		
			word[i] = tolower(word[i]);

		
	}
	return word;
}
int main() {
	string word = getstring();

	cout << "Upper word:" << endl;
	word = UpperTheWholeWord(word);
	cout << word << endl;

	cout << "\n\n Lower word:" << endl;
	word =LowerTheWholeWord(word);
	cout << word << endl;
}