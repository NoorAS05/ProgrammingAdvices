#include <iostream>
#include <string>
using namespace std;
string getString() {
	string word;
	cout << "Enter your sentence" << endl;
	getline(cin, word);
	return word;
}
enum enWhatToCount { CapitalLetters = 0, Smallletters =1,ALL = 2 };


short countALLLetters(string word, enWhatToCount WhatToCount=enWhatToCount::ALL) {
	if (WhatToCount == enWhatToCount::ALL) {
		return word.length();
	}
	short Counter = 0;
	for (short i = 0; i < word.length(); i++) {
		if (WhatToCount== enWhatToCount::CapitalLetters && isupper(word[i]))
			Counter++;
		else if (WhatToCount== enWhatToCount::Smallletters&& islower(word[i]))
			Counter++;
	}
	return Counter;
}


short CountUpperInString(string word) {
	short Counter = 0;
	for (short i = 0; i < word.length(); i++) {
		if (isupper(word[i]))
			Counter++;
	}
	return Counter;
}
short  CountLowerInString(string word) {
	short Counter = 0; 
	for (short i = 0; i < word.length(); i++) {
		if (islower(word[i]))
			Counter++;
		
	}
	return Counter;
}
int main() {
	string word = getString();
	
	cout << "String enum capital letters: " << countALLLetters(word, enWhatToCount::CapitalLetters) << endl;
	cout << "String enum small letters : " << countALLLetters(word, enWhatToCount::Smallletters) << endl;


	//cout << "\n\n Number of Upper characters : " << CountUpperInString(word) << endl;
	//cout << "\n\n Number of Lower characters : " << CountLowerInString(word) << endl;

}