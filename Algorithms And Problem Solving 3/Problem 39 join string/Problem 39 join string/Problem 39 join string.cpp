#include <iostream>
#include <string>
#include <vector>
using namespace std; 
string joinString(vector <string> vString,string delim ) {
	string word = "";
	for (string& s : vString) {
		word = word + s + delim;
	}
	return word.substr(0, word.length() - delim.length());
}
int main() {
	 vector <string> name = {"Noor","bucy","Nuc","bb","eee"}
	 ;
	 cout << "after joining string" << endl;
	 cout << joinString(name, " ");
	 system("pause>0");
	
}