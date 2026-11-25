#include <iostream>
using namespace std;
struct strNames {
	string firstname;
	string lastname;
};
strNames reading() {
	strNames name;
	cout << "Please enter your first name : " << endl;
	cin >> name.firstname;
	cout << "Please enter your last name : " << endl;
	cin >> name.lastname;
	return name;
}
string GetFullName(strNames x) {
	string Fullname = x.firstname + " " + x.lastname;
	return Fullname;
}
void Printing(string x) {
	cout <<"Full name : " << x << endl;
}
int main() {
	Printing(GetFullName(reading()));
}