#include <string>
#include <iostream>
using namespace std;
string getString() {
	string word;
	cout << "enter sentence" << endl;
	getline(cin, word);
	return word;
}
short CountEachWordInString(string word) {
	
	string delim = " ";

	short pos = 0, counter = 0;
	string sWord;
	while ((pos = word.find(delim)) != std::string::npos) {
		sWord = word.substr(0, pos);
		if (sWord != "") {
			counter++;
		}
		word.erase(0, pos + delim.length());
	}
	if (word != "") {
		counter++;
	}
	return counter;
}
/*
void PrintEachWordInString(string word) {
	cout << "your string words are : " << endl;
	for (short i = 0; i < word.length(); i++) {
		if (!(isspace(word[i]))) {
			cout << word[i];
		}
		else
			cout << endl;



	}
}*/
int main() {
	string word = getString();

	cout << "The number of words in string is : " << CountEachWordInString(word) << endl;

}