#include <iostream>
#include <vector>
#include <string>
using namespace std;
string readString() {
	string b; 
	cout << "Enter read a string" << endl;
	getline(cin, b);
	return b;
	}
string ReplaceInStringUsingBuiltInFunction(string s1, string StringToreplace, string sReplace_To) {

	short pos = s1.find(StringToreplace);
	while (pos != std::string::npos) {
		s1 = s1.replace(pos,StringToreplace.length(), sReplace_To);
		pos = s1.find(StringToreplace);
	}
	return s1;
}


int main() {
	string s1 = "Welcome to Jordan , Jordan is a nice country";
	string StringToReplace = "Jordan";
	string ReplaceTo = "USA";

	cout << "Original string \n" << s1 << endl;
	cout << "After replacing\n" << ReplaceInStringUsingBuiltInFunction( s1, StringToReplace, ReplaceTo) << endl;

}