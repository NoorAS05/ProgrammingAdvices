#pragma once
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

};




