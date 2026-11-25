
#include <string>
#include <iostream>
using namespace std;
string GetString() {
	string word;
	cout << "Enter sentence" << endl;
	getline(cin, word);
	return word;
}
char ReadChar() {
	char c;
	cout << "Enter char" << endl;
	cin >> c;
	return c;
}
short CountLetterInStringMatchCase(string word, char Letter, bool matchcase = true) {
	
	short counter = 0;

	for (short i = 0; i < word.length(); i++) {
		if (matchcase) {
			if(word[i]==Letter)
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
char  InvertLetterCase(char char1) { return isupper(char1) ? tolower(char1) : toupper(char1); }
int main() {

	string S1 = GetString();
	char letter = ReadChar();
	cout << "\nLetter \'" << letter << "\' Count = " << CountLetterInString(S1, letter); 


	cout << "\nLetter \'" << letter << "\' ";     cout << "Or \'" << InvertLetterCase(letter) << "\' ";   
	cout << " Count = " << CountLetterInStringMatchCase(S1, letter, false);


	return 0;
}