#pragma once

#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

class clsPerson {

private:

	string _FirstName;
	string _LastName;
	string _Email;
	string _PhoneNumber;
public:
	//constructor :
	clsPerson( string firstname, string lastName, string email, string PhoneNumber) {
		
		_FirstName = firstname;
		_LastName = lastName;
		_Email = email;
		_PhoneNumber = PhoneNumber;
	}
	
	// getters
	string email() {
		return _Email;
	}

	string Firstname() {
		return _FirstName;
	}

	string Lastname() {
		return _LastName;
	}

	string Phonenumber() {
		return _PhoneNumber;
	}

	

	// setters and properties 
	void SetEmail(string email) {
		_Email = email;
	}
	__declspec(property(get = email, put = SetEmail)) string Email;

	void SetFirstName(string FirstName) {
		_FirstName = FirstName;
	}
	__declspec(property(get = Firstname, put = SetFirstName)) string FirstName;

	void setLastName(string LastName) {
		_LastName = LastName;
	}
	__declspec(property(get = Lastname, put = setLastName)) string LastName;

	void SetPhoneNumber(string PhoneNumber) {
		_PhoneNumber = PhoneNumber;
	}
	__declspec(property(get = Phonenumber, put = SetPhoneNumber)) string Phone;

	string FullName() {
		return " " + FirstName + LastName;
	}
	

};

