#include <iostream>
using namespace std;
struct strInfo {
	int age; 
	bool DriverLicense; 
};
strInfo readingInfo() {
	strInfo info;
	cout << "Please enter your age : ";
	cin >> info.age;
	cout << "\n Do you have a driving License  (yes = 1 / no = 0)" << endl;
	cin >> info.DriverLicense;
	return info;
}
bool Checking(strInfo x) {
	if ((x.age >= 21) && (x.DriverLicense == true)) {
		return true;
	}
	return false;
}
void PrintingResults(bool y) {
	if (y == true) {
		cout << "hired" << endl;
	}
	else cout << "Rejected" << endl;
}
int main() {
	PrintingResults(Checking(readingInfo()));
	return 0;
}