#include <iostream>
using namespace std;
int ReadAnumber(string message) {
	int number = 0;
	cout << message << endl;
	cin >> number;
	return number;
}
void PrintArray(int Arr[100], int length) {
	
	for (int i = 0; i < length; i++) {
		cout << Arr[i] << "   ";
	}
}
void AddArrayElements(int number, int Arr[100], int& length) {
	length++;
	Arr[length - 1] = number;


}
void inputUserArrayElements(int Arr[100], int& length) {

	bool Addmore = true;
	do {
		AddArrayElements(ReadAnumber("enter a number"), Arr, length);

		cout << "Do you want to add more numbers? [0].no , [1] yes";
		cin >> Addmore;
	} while (Addmore);
	
}
int main() {
	int Arr[100] = {}, length = 0;

	inputUserArrayElements(Arr, length);
	cout << "\n\n length : " <<length << endl;
	cout << "\nArray elements : ";
	PrintArray(Arr, length);






	return 0;
}