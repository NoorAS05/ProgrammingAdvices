#include <iostream>
#include <vector>
#include <string>
using namespace std;
string joinString(string sString[], short length, string delim) {
	string word; 
	for (short i = 0; i < length;i++) {
		word = word + delim + sString[i];
	}
	return word.substr(0, word.length() - delim.length());
}
string joinString(vector <string> vString, string delim) {

	string s; 
	for (string& p : vString) {
		s = s + p + delim;
	}
	return s.substr(0, s.length() - delim.length());
}
int main() {
	vector <string> word = { "moe","ahmad","fadi","samir"};
	string vString[]= { "moe","ahmad","fadi","samir"};
	
	cout << "Vector after joining" << endl;;
	cout << joinString(word, " ")<<endl;

	cout << "Array after joining" << endl;
	cout << joinString(vString, 4, " ");	

}