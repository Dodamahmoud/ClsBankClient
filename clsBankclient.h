#pragma once
#include"clsperson.h"
#include <iostream>
#include<string>
#include<vector>
#include < fstream>
#include "clsString.h" 
#include "clsperson.h"


using namespace std;



class clsBankClient :public  clsperson
{
private:
	enum enMode { Emptymode = 1, UpdateMode = 2 };
	enMode _Mode;
	string _Accountnumber;
	string  _Pincode;
	double  _AccountBalance;

	static	clsBankClient _convertfromlinetoclientobject(string line, string seperator = "#//#") {
		vector <string>vclients = clsString::Split(line,"#//#");
		return clsBankClient(enMode::UpdateMode, vclients[0], vclients[1], vclients[2], vclients[3], vclients[4],
			vclients[5], stod(vclients[6]));


	}
	static clsBankClient _getEmptyclient() {
		return  clsBankClient(enMode::Emptymode, "", "", "", "", "", "", 0);
	}

public:
	clsBankClient(enMode mode, string firstname, string lastname, string email, string phone, string accountnumber,
		string pincode, double accountbalance) : clsperson(firstname, lastname, email, phone) {
		_Mode = mode;
		_Accountnumber = accountnumber;
		_Pincode = pincode;
		_AccountBalance = accountbalance;
	}

	void setAccountnumber(string accountnumber) {
		_Accountnumber = accountnumber;
	}

	string getAccountnumber() {
		return  _Accountnumber;
	}
	void setPincode(string pincode) {
		_Pincode = pincode;
	}
	string getPincode() {
		return _Pincode;
	}

	void setAccountBalance(double accountbalance) {
		_AccountBalance = accountbalance;
	}

	double getAccountBalance() {
		return  _AccountBalance;
	}


	_declspec(property(get = getgetAccountnumber, put = getAccountnumber))string  accountnumber;
	_declspec(property(get = getLastname, put = setPincode))string  pincode;
	_declspec(property(get = getAccountBalance, put = setAccountBalance))double  accountbalance;

	void Print() {
		cout << "Mode            : " << _Mode << endl;

		cout << "First Name      : " << getFirstname() << endl;
		cout << "Last Name       : " << getLastname() << endl;
		cout << "Full Name       : " << FULLname() << endl;
		cout << "Email           : " << getEmail() << endl;
		cout << "Phone           : " << getPhone() << endl;
		cout << "ACCount Number  : " << _Accountnumber << endl;
		cout << "Pin Code        : " << _Pincode << endl;
		cout << "ACCount Balance : " << _AccountBalance << endl;

	}


	static clsBankClient FindCLient(string accountnubmer) {
		vector<clsBankClient>vclients;
		fstream myfile;
		myfile.open("client.txt", ios::in);
		string line;
		if (myfile.is_open()) {
			while (getline(myfile, line)) {
				clsBankClient client = _convertfromlinetoclientobject(line);
				if (client._Accountnumber == accountnubmer) {
					myfile.close();

					return client;

				}
				vclients.push_back(client);


			}
			myfile.close();
			return _getEmptyclient();
		}




	}
	bool IsEmpty() {
		return (_Mode == enMode::Emptymode);
	}
	static bool IsClientexists(string accoutnnumber) {
		clsBankClient client = clsBankClient::FindCLient(accoutnnumber);
		return (!(client.IsEmpty()));
	}

};

