#include <iostream>
#include <string>
using namespace std;
class clCalCulator {
	
	int _result =0;
	int _Temp =0;
	string _Stresult;
	
	void SetResultPrintMessage(string OperationType, int Number) {
		_Stresult= "Result After " + OperationType  + " " + to_string(Number) + "\tis :" + to_string(_result) + "\n";
	}
public:
	int GetFinalResult() {
		return _result;
	}
	void Clear() {
		_Temp = _result;
		_result = 0;
		SetResultPrintMessage("Clearing" ,0);
	}
	void add(int Number) {
		_Temp = _result;
		_result += Number;
		SetResultPrintMessage("Adding" , Number);
	}
	void Subtract(int Number) {
		_Temp = _result;
		_result -= Number;
		
		SetResultPrintMessage("Subtracting" , Number);
	}
	void Multiply(int Number) {
		_Temp = _result;
		_result *= Number;
		SetResultPrintMessage("Multiplying" , Number);
	}
	void Divide(int Number) {
		if (Number <= 0)
			Number = 1;
		_Temp = _result;
		_result /= Number;
		SetResultPrintMessage("Multiplying" , Number);
	}
	void CancelLastOpertaion() {
		_result = _Temp;
		SetResultPrintMessage("Cancelling the Last operation ", 0);
	}

	void PrintResult() {
		cout << _Stresult;
	}
	
};
int main() {
	clCalCulator Calc1;
	
	Calc1.Clear();
	Calc1.PrintResult();

	Calc1.add(13);
	Calc1.PrintResult();

	Calc1.Multiply(2);
	Calc1.PrintResult();


	Calc1.CancelLastOpertaion();
	Calc1.PrintResult();

	

	system("pause>0");
	
}