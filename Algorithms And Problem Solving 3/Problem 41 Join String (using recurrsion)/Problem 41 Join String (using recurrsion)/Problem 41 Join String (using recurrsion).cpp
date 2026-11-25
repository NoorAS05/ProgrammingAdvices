#include <vector>
#include <string>
#include <iostream>
using namespace std;

string readString() {
	string b; 
	cout << "Enter a string" << endl;;
	getline(cin, b);
	return b;
}

vector<string> Splitstring(string s1, string delim) {
	vector <string> vString;
	short pos = 0;
	string Sword;

	while ((pos = s1.find(delim)) != std::string::npos) {
		Sword = s1.substr(0, pos);
		if (Sword != "") {
			vString.push_back(Sword);
		}
		s1.erase(0, pos + delim.length());
	}
	if (s1 != "") {
		vString.push_back(s1);
	}
	return vString;
}

string ReverseString(string s1) {
	vector<string> vString;
	string s2 = " ";
	vString = Splitstring(s1, " ");

	vector<string>::iterator iter = vString.end();

	while (iter != vString.begin()) {

		--iter;
		s2 += *iter + " ";

	}
	s2.substr(0, s2.length()-1);
	return s2;
}
int main() {
	string s = readString();
	cout << ReverseString(s) << endl;
	
}