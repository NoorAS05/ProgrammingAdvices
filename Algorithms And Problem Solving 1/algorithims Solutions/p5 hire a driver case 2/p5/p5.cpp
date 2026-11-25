#include <iostream>
using namespace std;
struct strInfo {
	int age;
	bool DriverLicense;
	bool HasRecommendation;
};
strInfo readingInfo() {
	strInfo info;
	cout << "Please enter your age : ";
	cin >> info.age;
	cout << "\n Do you have a driving License  (yes = 1 / no = 0)" << endl;
	cin >> info.DriverLicense;
	cout << "\n Do you have a recommendation (yes = 1/ no =0)";
	cin >> info.HasRecommendation;
	return info;
}
bool Checking(strInfo x) {
		return(((x.age >= 21) && (x.DriverLicense == true)) || (x.HasRecommendation == true));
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