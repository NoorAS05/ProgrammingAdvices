#include <string>
#include <iostream>
#include <vector>
using namespace std;
string getString() {
	string word;
	cout << "enter sentence" << endl;
	getline(cin, word);
	return word;
}
vector <string> splitEachWordIntoVector(string word,string delim) {
	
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

int main() {

	vector <string> word2;

	word2 = splitEachWordIntoVector(getString(), " ");
	
	cout << "tokens = " << word2.size() << endl;
	
	for (string& s : word2) {
		cout << s<<endl;

	}
	

}