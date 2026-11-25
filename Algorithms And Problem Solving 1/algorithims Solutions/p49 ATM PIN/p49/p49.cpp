#include <iostream>
using namespace std;
string ReadPinCode() {
	string pincode;
	cout << "Please enter PIN code\n";
	cin >> pincode;
	return pincode;
}
bool Login() {
	string PinCode;
	do {
		PinCode = ReadPinCode();
		if (PinCode == "1234")
			return 1; 
		else {
			cout << "Wrong PIN\n";
			system("color 4F");
		}
	} while (PinCode != "1234");
}
int main() {
	if (Login()) {
		system("color 2F");
		cout << "Your balance : " << 7500 << endl;
	}
}