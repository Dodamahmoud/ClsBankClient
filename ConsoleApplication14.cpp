
#include <iostream>
#include<vector>
#include<string>
#include"clsInputValidate.h"
#include"clsString.h"
#include"clsDate.h"
#include"clsBankclient.h"

using namespace std;

 static void UpadateClient() {
	string accountnumber;
	cout << "Please enter Client Accoutn Number ";
	accountnumber = clsInputValidate::Readstring();
	while (!(clsBankClient::IsClientexists(accountnumber))) {
		cout << " Accoutn number  not Found,Please enter another one";
		accountnumber = clsInputValidate::Readstring();
	}
}
int main()
{
}

