#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

class clsPerson {

private:
	int _ID = 0;
	string _FirstName;
	string _LastName;
	string _Email;
	string _PhoneNumber;
public:
	//constructor :
	clsPerson(int ID, string firstname, string lastName, string email, string PhoneNumber) {
		_ID = ID;
		_FirstName = firstname;
		_LastName = lastName;
		_Email = email;
		_PhoneNumber = PhoneNumber;
	}
	//methods
	void print() {
		cout << "__________________________" << endl;

		cout << " ID		  : " << _ID << endl;
		cout << " First Name  : " << _FirstName << endl;
		cout << " Last Name	  : " << _LastName << endl;
		cout << " Email		  : " << _Email << endl;
		cout << " Phone		  : " << _PhoneNumber << endl;
		cout << "__________________________" << endl;
	}

	string Email() {
		return _Email;
	}

	string FirstName() {
		return _FirstName;
	}

	string LastName() {
		return _LastName;
	}

	string PhoneNumber() {
		return _PhoneNumber;
	}

	int ID() {
		return _ID;
	}

	// setters
	void SetEmail(string email) {
		_Email = email;
	}

	void SetFirstName(string FirstName) {
		_FirstName = FirstName;
	}

	void setLastName(string LastName) {
		_LastName = LastName;
	}

	void SetPhoneNumber(string PhoneNumber) {
		_PhoneNumber = PhoneNumber;
	}

	void SendEmail(string subject, string body) {
		cout << "Successfully sent an email to : " << _Email << endl;
		cout << "Subject : " << subject << endl;
		cout << "Body : " << body << endl << endl;
	}
	void SendSMS(string subject) {
		cout << "Successfully sent an SMS to : " << _PhoneNumber << endl;
		cout << "Subject : " << subject << endl;
	}
	string Fullname() {
		return FirstName() + " " + LastName();
	}
};
class clsEmployee : public clsPerson  {
	string _Title; 
	string _Salary;
	string _Department;
	
public:
	//constructor 
	clsEmployee(int ID, string firstname, string Lastname , string email,
		string phoneNumber , string title, string salary, string department)
		: clsPerson (ID,firstname,Lastname,email,phoneNumber){
		_Title = title;
		_Salary = salary;
		_Department = department;
		
	}
	//methods 
	string Title() {
		return _Title;
	}
	string Salary() {
		return _Salary;
	}
	string Department() {
		return _Department;
	}
	
	void setTitle(string title) {
		_Title = title;
	}
	void setSalary(string Salary) {
		_Salary = Salary;
	}
	void setDepartment(string Department) {
		_Department = Department;
	}
	


};

class clsDeveloper : public clsEmployee {
	string _MainProgrammingLanguage;
	
public: 
	clsDeveloper(int ID, string firstname, string Lastname, string email,
		string phoneNumber, string title, string salary, string department, string mainProgramminglanguage)
		: clsEmployee(ID, firstname,Lastname,email,phoneNumber, title,salary,department) {
		_MainProgrammingLanguage = mainProgramminglanguage;
	}
	string MainProgrammingLanguage() {
		return _MainProgrammingLanguage;
	}
	void setMainProgrammingLanguage(string MainProgrammingLanguage) {
		_MainProgrammingLanguage = MainProgrammingLanguage;
	}
	void Print() {

		cout << "\nInfo:";
		cout << "\n______________________";
		cout << "\nID			:" << ID();
		cout << "\nFirstname	:" << FirstName();
		cout << "\nLastname		:" << LastName();
		cout << "\nFullname		:" << Fullname();
		cout << "\nEmail		:" << Email();
		cout << "\nPhone		:" << PhoneNumber();
		
		cout << "\nTitle		:" << Title();
		cout << "\nDepartment	:" << Department();
		cout << "\nSalary		:" << Salary();
		cout << "\nPlanguage	:" << MainProgrammingLanguage();
		cout << "\n______________________\n";
	}	
};
int main() {
	
	clsDeveloper Dev(10, "noor", "abu sharkh","noor@hotmail.com" , "079563443","CS","5002$","TCS","C++");
	Dev.Print();
	Dev.SendEmail("informing you", "hi how are u ");
	system("pause>0");
}
