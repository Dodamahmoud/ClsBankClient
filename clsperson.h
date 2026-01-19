#pragma once
#include<string >
#include<vector>
#include <iostream>

class clsperson
{
private:
	string _Firstname;
	string _Lastname;
	string _Email;
	string _Phone;
public:

	clsperson(string firstname, string lastname, string email, string phone) {

		_Firstname = firstname;
		_Lastname = lastname;
		_Email = email;
		_Phone = phone;
	}

	string FULLname() {
		return _Firstname + " " + _Lastname;
	}
	void setFirstname(string firstname) {
		_Firstname = firstname;
	}

	string getFirstname() {
		return  _Firstname;
	}
	void setLastname(string lastname) {
		_Lastname = lastname;
	}

	string getLastname() {
		return  _Lastname;
	}
	void setEmail(string email) {
		_Email = email;
	}

	string getEmail() {
		return  _Email;
	}
	void setPhone(string phone) {
		_Phone = phone;
	}
	string getPhone() {
		return   _Phone;
	}

	_declspec(property(get = getFirstname, put = setFirstname))string  firstname;
	_declspec(property(get = getLastname, put = setLastname))string  lastname;
	_declspec(property(get = getEmail, put = setEmail))string  email;
	_declspec(property(get = getPhone, put = setPhone))string  phone;




};

