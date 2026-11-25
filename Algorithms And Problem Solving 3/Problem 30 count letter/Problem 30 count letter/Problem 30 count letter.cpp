
#include <string>
#include <iostream>
using namespace std;
string GetString() {
	string word; 
	cout << "Enter sentence" << endl;
	getline(cin,word);
	return word;
}
char ReadChar() {
	char c;
	cout << "Enter char" << endl;
	cin >> c;
	return c;
}
short CountLetterInString(string word, char Letter) {
	short counter = 0;
	for (short i = 0; i < word.length(); i++) {

		if (word[i] == Letter) {
			counter++;
		}

	}
	return counter;
}
int main() {

	string S1 = GetString();
	char letter = ReadChar();
	
	cout << "the letter " << letter << " was counted : " << CountLetterInString(S1, letter)<<endl;



	return 0;
}