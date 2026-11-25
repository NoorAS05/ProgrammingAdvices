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
	for (int i = 3; i >= 1;) {

		do {
			PinCode = ReadPinCode();
			if (PinCode == "1234")
				return 1;
			else {
				cout << "Wrong PIN\n You have " << i-1 << " Attempts Left" << endl;;
				system("color 4F");
				i--;
			}
		} while (i >= 1 && PinCode=="1234");
	}return 0;
}
int main() {
	if (Login()) {
		system("color 2F");
		cout << "Your balance : " << 7500 << endl;
	}
	else
		cout << "Your card has been blocked" << endl;
}