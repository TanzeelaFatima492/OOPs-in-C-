#include<iostream>
#include<fstream>
using namespace std;

string email;
char k[15]={'A','n','n','o','u','n','c','e','r'};
char mail[20]={'a','n','n','o','u','n','c','e','r','@','g','m','a','i','l','.','c','o','m'};
size_t found= email.find("@gmail.com");

class log_sign
{
	private:
		char choice;
		string password,name,CNIC,line;
		char feedback[500];
		long int ph_num;
		int type,choices,req;
		double OTP;
	public:
		void email_valid();
		void admin_login();
		void user_login();
		void login();
		void signup();	
		void login_or_signup();
		void user_function();
};

void log_sign::email_valid()
{
	if(found==string::npos)
		{
		cout << "\n\t\t<<< InValid email address! >>>" << endl;
			cout << "\n\t Only address with the domain'@gmail.com 'are accepted."<< endl;
			cout<< "\n\t\t=> Enter an email address:";
			cin >> email;
		}
}

void log_sign::admin_login()
{
	system ("cls");
	cout << "\n\t\t\t\t*QUEEN MARRY ORGAINZER*" << endl;
	cout << "\n\n\t_______________________________________" << endl;
	cout << "\tLogin into your account as a Lectural!" << endl;
	cout << "\t_______________________________________" << endl;
	cout << "\n\t=> Enter your email :";
	cin >> email;
	email_valid();
	while(mail!=email)
	{
		cout << "\n\twrong email!" << endl;
		cout << "\n\t=> Again enter a email : ";
		cin >> email;
	}
	cout << "\n\t=> Enter your password :";
	cin >> password;
	while(k!=password)
	{
		cout << "\n\twrong password!" << endl;
		cout << "\n\t=> Again enter a password : ";
		cin >> password;
	}
}

void log_sign::user_login()
{
	cin.clear();
	system ("cls");
	cout << "\n\t\t\t\t*QUEEN MARRY EVENT ORGAINZER*" << endl;
	cout << "\n\t\t__________________________________________" <<endl;
	cout << "\n\t\tLogin into your account as a Customer!" << endl;
	cout << "\t\t________________________________________" <<endl;
	cout << "\n\t\t=> Enter your email :";
	cin >> email;
	email_valid();
	cin.ignore();
	cout << "\n\t\t=> Enter your password :";
	cin >> password;
}
void log_sign::login()
{
	cin.clear();
	system ("cls");
	cout << "\n\t\t\t\t*QUEEN MARRY EVENT ORGAINZER*" << endl;
	cout << "\n\t\t____________" << endl;
	cout << "\t\tAccount Type" << endl;
	cout << "\t\t____________" << endl;
	cout << "\n\n\t\t1-I am here as Manager ";
	cout << "\n\t\t2-I am here as Customer";
	cout << "\n\t\t3-Back to menu";
	cout << "\n\t\t4-Exit";
	cout << "\n\n\t\t=> Your choice : ";
	cin >> type;
	switch(type)
	{
	case 1:
		admin_login();	
		break;	
	case 2:
		user_login();
		break;
	case 3:
		system("cls");
		login_or_signup();
		break;
	case 4:
		cout << "\a";
		break;
	default:
		cout << "\n\t\t\t\t*QUEEN MARRY ORGAINZER*" << endl;
			cout << "\n\t\t<<< InValid choice >>>" << endl;
			login();
	}
}

void log_sign::signup()
{
	system ("cls");
	cout << "\n\t\t\t\t*QUEEN MARRY ORGAINZER*" << endl;
	cout << "\n\n\n\t\t________________________________"<< endl;
	cout << "\n\t\tYou have to create a new account " << endl;
	cout << "\t\t________________________________ \n"<< endl;
	cout << "\n\t\t=> Email address : ";
	cin >> email;
	email_valid();
	cout << "\n\t\t=> Enter password : ";
	cin >> password;
	cout << "\n\t\t=> Enter OTP you received :  ";
	cin >> OTP;
	system ("cls");
	cout << "\n\t\t\t\t*QUEEN MARRY ORGAINZER*" << endl;
	cout << "\n\t\t Now you are ready to give a information " << endl;
	cout << "\n\t\t=> Your name(without spacing ) :";
	cin >> name;
	cout << "\t\t=> Your CNIC number :";
	cin >> CNIC;
	cout << "\t\t=> Your phone number : ";
	cin >> ph_num;
	cout << "\n\n\t` Thanks for your information ``" << endl;
	login();
}

void log_sign::login_or_signup()
{
	cout << "\n\n\n\n\n";
	cout << "\t\t\t\t======================================" << endl;
	cout << "\t\t\t\t      WELCOME IN QUEEN MARRY ORGAINZER" << endl;
	cout << "\t\t\t\t======================================" << endl;
	cout << "\n\n\t\ta-Sign-up in your account";
	cout << "\n\t\tb-login in your account";
	cout << "\n\t\tc-Exit";
	cout << "\n\n\t\t=> your choice :";
	cin >> choice;
	switch(choice)
	{
	case 'a':
		signup();
	break;
	case 'b':
		login();
	break;
	case 'c':
		cout << "\a\a"<< endl;
		break;
		default:
			system("cls");
			cout << "\n\t\t\t\t*QUEEN MARRY ORGAINZER*" << endl;
			cout << "\n\t\t<<< InValid choice >>>" << endl;
			login_or_signup();
	}
}

void log_sign::user_function()
{
	system ("cls");
	cout << "\n\t\t\t\t*QUEEN MARRY EVENT ORGAINZER*" << endl;
	cout << "\n\t\t____________________________________________" << endl;
	cout << "\t\tWhich type of event you want to organized ?" << endl;
	cout << "\t\t____________________________________________" << endl;
	cout <<"\n\t\t1-Nikkah\n\t\t2-Mahdndi\n\t\t3-Barat\n\t\t4-Valima\n\t\t5-Home service" << endl;
	cout << "\t\t6-Party\n\t\t7-exit\n\n\t\t=>Your choice :"<< endl;
	cin>> req;
	switch(req)
	{
		case 1:
			system ("cls");
			cout << "\n\t\t\t\t*QUEEN MARRY EVENT ORGAINZER*" << endl;
			cout <<"\n\t\tName of Orgainzer :" ;
			cin >> org_name;
			cout << "Number of guest:"
		break;
		case 2:
		break;
		case3:
		break;
		case 4:
		break;
		case 5:
		break;
		case 6:
		break;
		case 7:
			{
				exit(0);
			}
		break;
		default:
			system("cls");
			cout << "\n\t\t\t\t*QUEEN MARRY ORGAINZER*" << endl;
		cout << "\n\n\t\t<<< Invalid choice >>>" << endl;
		user_function();
	}
}

int main()
{
	log_sign wedd;
	wedd.login_or_signup();
 	return 0;
}

//code by Tanzeela
	//pratice make perfect so don't loss hope
		//Try again and again

