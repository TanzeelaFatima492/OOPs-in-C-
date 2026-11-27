#include<iostream>
using namespace std;
int main()
{
	string email;
	cout<< "Enter an email address:";
	cin >> email;
	size_t found= email.find("@gmail.com");
	if(found==string::npos)
	{
		cout << "InValid email address! Only address with the domain'@gmail.com 'are accepted."<< endl;
			cout<< "Enter an email address:";
	cin >> email;
	}
	return 0;
}
