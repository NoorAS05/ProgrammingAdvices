#include <iostream>
#include <string>
using namespace std;
int ReadingNumber() {
	int a=0; 
	cout << "Please enter a number : " << endl;
	cin >> a;
	return a; 
}
void PowerOf2_3_4(int a) {
	int Squared = a * a;
	int Cubed = a * a * a;
	int PowerOf4 = a * a * a * a;
	cout << Squared << " " << Cubed << " " << PowerOf4 << endl;

}
int main() {
	PowerOf2_3_4(ReadingNumber());
}