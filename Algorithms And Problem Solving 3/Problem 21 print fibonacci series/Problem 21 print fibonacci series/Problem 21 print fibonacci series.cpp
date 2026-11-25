#include <iostream>
using namespace std;
void PrintfabionacciUsingLoop(short length) {
	short counter=1, counter2=1,temp=counter+counter2;
	for (short i = 0; i < length; i++) {

		cout << counter << "\t";
		counter = counter2;
		counter2 = temp;
		temp = counter + counter2;
	}
}
int main() {
	PrintfabionacciUsingLoop(15);
}