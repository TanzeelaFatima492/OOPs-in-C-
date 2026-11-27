#include<iostream>
#include<fstream>
#include<string>
#include<conio.h>
#include<stdio.h>
#include<process.h>
#include<iomanip>
using namespace std;

string email;
char k[15]={'F','a','t','i','m','a','6','7','8'};
char mail[20]={'F','a','t','i','m','a','9','8','0','@','g','m','a','i','l','.','c','o','m'};
size_t found= email.find("@gmail.com");

class wedding
{
	private:
		int choice;
		int req;
	public:
		void cities();
		void karachi();
		void Lahore();
		void islambad();
		void Rawalpindi();
		void Fasialbad();
		void Multan();
		void Hyderbad();
		void peshawar();
		void Quetta();
		void Gujranwala();
		void Sialkot();
		void Abbottabad();
		void Sukkar();
		void Gujrat();
		void bahawalpur();
		void show();
};

class log_sign:public wedding
{
	private:
		char choice;
		string password,name,CNIC,line;
		long int ph_num;
		int type;
		double OTP;
	public:
		void menu();
		void email_valid();
		void admin_login();
		void user_login();
		void login();
		void signup();	
		void first_impression();
		void login_or_signup();
};

void log_sign::menu()
{
	first_impression();
	login_or_signup();	
}
void log_sign::email_valid()
{
	if(found==string::npos)
		{
		cout << "\n\t\t<<< InValid email address! >>>" ;
			cout << "\n\t Only address with the domain'@gmail.com 'are accepted."<< endl;
			cout<< "\n\t\t=> Enter an email address again:";
			cin >> email;
		}
}

void log_sign::admin_login()
{
	system ("cls");
	cout << "\n\t\t\t\t*EVENT ORGAINZER*" << endl;
	cout << "\n\t\t_______________________________________" << endl;
	cout << "\t\tLogin into your account as a Lectural!" << endl;
	cout << "\\tt_______________________________________" << endl;
	cout << "\n\t\t=> Enter your email :";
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
	cout << "\n\t\t\t\t*EVENT ORGAINZER*" << endl;
	cout << "\n\n\n\t__________________________________________" <<endl;
	cout << "\n\tLogin into your account as a Customer!" << endl;
	cout << "\t________________________________________" <<endl;
	cout << "\n\t=> Enter your email :";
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
	cout << "\n\t\t\t\t*EVENT ORGAINZER*" << endl;
	cout << "\n\t\t__________________________" << endl;
	cout << "\t\tAccount Type" << endl;
	cout << "\t\t__________________________" << endl;
	cout << "\n\n\t\t1-I am here as Event manager ";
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
		wedding::cities();
		break;
	case 3:
		system("cls");
		login_or_signup();
		break;
	case 4:
		cout << "\a";
		break;
	default:
		cout << "\n\t\t\t\t*EVENT ORGAINZER*" << endl;
			cout << "\n\t\t<<< InValid choice >>>" << endl;
			login();
	}
}

void log_sign::signup()
{
	system ("cls");
	cout << "\n\t\t\t\t*EVENT ORGAINZER*" << endl;
	cout << "\n\t\t________________________________"<< endl;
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
	cout << "\n\t\t\t\t*EVENT ORGAINZER*" << endl;
	cout << "\n\t\t_________________________________________"<< endl;
	cout << "\n\t\t Now you are ready to give a information " << endl;
	cout << "\t\t_________________________________________"<< endl;
	cout << "\n\t\t=> Your name(without spacing ) :";
	cin >> name;
	cout << "\t\t=> Your CNIC number :";
	cin >> CNIC;
	cout << "\t\t=> Your phone number : ";
	cin >> ph_num;
	cout << "\n\n\t` Thanks for your information ``" << endl;
	login();
}

void log_sign::first_impression()
{
	cout << "\n\n\n\n\n";
	cout << "\t\t\t\t======================================" << endl;
	cout << "\t\t\t\t      WELCOME IN EVENT ORGAINZER" << endl;
	cout << "\t\t\t\t======================================" << endl;
}

void log_sign::login_or_signup()
{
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
			cout << "\n\t\t<<< InValid choice >>>" << endl;
			system("cls");
			cout << "\n\t\t\t\t*EVENT ORGAINZER*" << endl;
			login_or_signup();
	}
}


void wedding:: cities()
{
	system("cls");
	cout << "\n\t\t\t\t*EVENT ORGAINZER*" << endl;
	cout << "\t\t________________________" << endl;
	cout << "\t\tIn which area you want:" << endl;
	cout << "\t\t_______________________" << endl;
	cout << "\n\t\t1-karachi\n\t\t2-Lahore\n\t\t3-Islambad\n\t\t4-Rawalpindi\n\t\t5-Fasialbad" << endl;
	cout << "\t\t6-Multan\n\t\t7-Hyderbad\n\t\t8-Peshawar\n\t\t9-Quetta\n\t\t10-Gujranawala" << endl;
	cout << "\t\t11-Abbottabad\n\t\t12-Bahawalpur\n\t\t13-Sukkar\n\t\t14-Gujrat\n\t\t15-Sialkot\n\t\t\n\t\t16-Back to menu17-Exit" << endl;
	cout << "\n\t\t=>Your choice:";
	cin >> choice;
	switch(choice)
	{
		case 1:
			karachi();
			break;
		case 2:
			Lahore();
			break;
		case 3:
			islambad();
			break;
		case 4:
			Rawalpindi();
			break;
		case 5:
			Fasialbad();
			break;
		case 6:
			Multan();
			break;
		case 7:
			Hyderbad();
			break;
		case 8:
			peshawar();
			break;
		case 9:
			Quetta();
			break;
		case 10:
			Gujranwala();
			break;
		case 11:
			Abbottabad();
			break;
		case 12:
			bahawalpur();
			break;
		case 13:
			Sukkar();
			break;
		case 14:
			Gujrat();
			break;
		case 15:
			Sialkot();
		case 16:
			exit(0);
			break;
		default:
			cout << "\n\t\t<<< Invalid choice >>>" << endl;
			system ("cls");
			cities();
	}
}

void wedding::islambad()
{
	system ("cls");
	cout << "\n\t\t\t\t*EVENT ORGAINZER*" << endl;
	cout << "\t\t___________________________" << endl;
	cout << "\n\t\tWhich hall do you appoint?" << endl;
	cout << "\t\t___________________________" << endl;
	cout <<  "\n\t\t1. Serena Hotel Islamabad \n\t\t2. Islamabad Marriott Hote\n\t\t3. Pearl Continental Islamabad\n\t\t4.exit" << endl;
	cout << "\n\t\tYour choice:" ;
	cin>> req;
	switch(req)
	{
		case 1:
		show();
		cin >> choice;
		break;
		case 2:
		show();
		cin>> choice;
		break;
		case 3:
		show();
		cin>> choice;
		break;
		case 4:
		exit(0);
		default:
		cout << "\n\t\tInvalid choice";
		system ("cls");
		islambad();
	}
}
void wedding::Lahore()
{
	system ("cls");
	cout << "\n\t\t\t\t*EVENT ORGAINZER*" << endl;
	cout << "\t\t___________________________" << endl;
	cout << "\n\t\tWhich hall do you appoint?" << endl;
	cout << "\t\t___________________________" << endl;
	cout << "\n\t\t1. Pearl Continental Lahore\n\t\t2. Avari Hotel Lahore\n\t\t3. PC Hotel Lahore\n\t\t4. Marquee Marriage Hall Lahore\n\t\t5. Faletti's Hotel Lahore\n\t\t6.Exit" << endl;
	cout << "\n\t\tYour choice:";
	cin>> req;
	switch(req)
	{
		case 1:
		show();
		cin >> choice;
		break;
		case 2:
		show();
		cin>> choice;
		break;
		case 3:
		show();
		cin>> choice;
		break;
		case 4:
		show();
		cin>> choice;
		break;
		case 5:
		show();
		cin>> choice;
		break;
		case 6:
		exit(0);
		break;
		default:
		cout << "\n\t\t<<< Invalid choice >>>";
		system ("cls");
		Lahore();
	}
}
	
void wedding::karachi()
{
	system ("cls");
	cout << "\n\t\t\t\t*EVENT ORGAINZER*" << endl;
	cout << "\t\t___________________________" << endl;
	cout << "\n\t\tWhich hall do you appoint?" << endl;
	cout << "\t\t___________________________" << endl;
	cout <<"\n\n\t\t1. Pearl Continental Karachi \n\t\t2. Marriott Hotel Karachi \n\t\t3. Avari Towers Karachi\n\t\t 4. Movenpick Hotel Karachi\n\t\t 5. Ramada Plaza Karachi\n\t\t6.Exit" << endl; 
	cout << "\n\t\tYour choice:";
	cin >> req;
	switch(req)
	{
		case 1:
		show();
		cin >> choice;
		break;
		case 2:
		show();
		cin>> choice;
		break;
		case 3:
		show();
		cin>> choice;
		break;
		case 4:
		show();
		cin>> choice;
		break;
		case 5:
		show();
		cin>> choice;
		break;
		case 6:
		exit(0);
		break;
		default:
		cout << "\n\t\tInvalid choice";
		system ("cls");
		karachi();
	}
}

void wedding::Abbottabad()
{
	system ("cls");
	cout << "\n\t\t\t\t*EVENT ORGAINZER*" << endl;
	cout << "\t\t___________________________" << endl;
	cout << "\n\t\tWhich hall do you appoint?" << endl;
	cout << "\t\t___________________________" << endl;
	cout << "\n\t\t1.Pearl Continental Abbottabad\n\t\t2.Nassem Banquet Hall Abbottabad\n\t\t3.Sangam Marriage hall Abbottabad\n\t\t4.exit"<< endl;
	cout << "\nYour choice:";
	cin >> req;
	switch(req)
	{
		case 1:
		show();
		cin >> choice;
		break;
		case 2:
		show();
		cin>> choice;
		break;
		case 3:
		show();
		cin>> choice;
		break;
		case 4:
			exit(0);
			break;
		default:
		cout << "\n\t\tInvalid choice";
		system ("cls");
			Abbottabad();
	}
	
}

void wedding::bahawalpur()
{
	system ("cls");
	cout << "\n\t\t\t\t*EVENT ORGAINZER*" << endl;
	cout << "\t\t___________________________" << endl;
	cout << "\n\t\tWhich hall do you appoint?" << endl;
	cout << "\t\t___________________________" << endl;
	cout << "\n\t\t1.Serna Bahawalpur\n\t\t2.Al-Noor marriage hall\n\t\t3.Khusrsheed Marriage Hall\n\t\t4.exit"<< endl;
	cout << "\nYour choice:";
	cin >> req;
	switch(req)
	{
		case 1:
		show();
		cin >> choice;
		break;
		case 2:
		show();
		cin>> choice;
		break;
		case 3:
		show();
		cin>> choice;
		break;
		case 4:
			exit(0);
			break;
		default:
		cout << "\n\t\tInvalid choice";
		system ("cls");
		bahawalpur();
	}
}

void wedding::show()
{
	system ("cls");
	cout << "\n\t\t\t\t*EVENT ORGAINZER*" << endl;
	cout << "\n\t\t__________________________________________" << endl;
	cout << "\t\tWhich type of event you want to organized ?" << endl;
	cout << "\t\t__________________________________________" << endl;
	cout <<"\n\t\t1-Nikkah\n\t\t2-Mahdndi\n\t\t3-Barat\n\t\t4-Valima\n\t\t5-Home service\n\t\t6-Party"<< endl;
	cout <<"\n\t\tYour choice:";
}

void wedding::Fasialbad()
{
	system ("cls");
	cout << "\n\t\t\t\t*EVENT ORGAINZER*" << endl;
	cout << "\t\t___________________________" << endl;
	cout << "\n\t\tWhich hall do you appoint?" << endl;
	cout << "\t\t___________________________" << endl;
	cout << "\n\t\t1.Serna Hotel Fasialbad\n\t\t2.Faisalabad Marriott Hotel\n\t\t3.Lyallpur Marquee Fasialabad\n\t\t4.exit"<< endl;
	cout << "\nYour choice:";
	cin >> req;
	switch(req)
	{
		case 1:
		show();
		cin >> choice;
		break;
		case 2:
		show();
		cin>> choice;
		break;
		case 3:
		show();
		cin>> choice;
		break;
		case 4:
			exit(0);
			break;
		default:
		cout << "\n\t\tInvalid choice";
		system ("cls");
		Fasialbad();
	}
}

void wedding::Gujranwala()
{
	system ("cls");
	cout << "\n\t\t\t\t*EVENT ORGAINZER*" << endl;
	cout << "\t\t___________________________" << endl;
	cout << "\n\t\tWhich hall do you appoint?" << endl;
	cout << "\t\t___________________________" << endl;
	cout << "\n\t\t1.Taj Mahal marriage hall\n\t\t2.Pearl one marquee Gujranwala\n\t\t3.Palki Marriage Hall Gujranwala\n\t\t4.exit"<< endl;
	cout << "\nYour choice:";
	cin >> req;
	switch(req)
	{
		case 1:
		show();
		cin >> choice;
		break;
		case 2:
		show();
		cin>> choice;
		break;
		case 3:
		show();
		cin>> choice;
		break;
		case 4:
			exit(0);
			break;
		default:
		cout << "\n\t\tInvalid choice";
		system ("cls");
		Gujranwala();
	}
}

void wedding::Gujrat()
{
		system ("cls");
	cout << "\n\t\t\t\t*EVENT ORGAINZER*" << endl;
	cout << "\t\t___________________________" << endl;
	cout << "\n\t\tWhich hall do you appoint?" << endl;
	cout << "\t\t___________________________" << endl;
	cout << "\n\t\t1.Pearl Continental Gujrat\n\t\t2.Shezan Marriage hall Gujrat\n\t\t3.Al Naseem Marriage Hall\n\t\t4.exit"<< endl;
	cout << "\nYour choice:";
	cin >> req;
	switch(req)
	{
		case 1:
		show();
		cin >> choice;
		break;
		case 2:
		show();
		cin>> choice;
		break;
		case 3:
		show();
		cin>> choice;
		break;
		case 4:
			exit(0);
			break;
		default:
		cout << "\n\t\tInvalid choice";
		system ("cls");
		Gujrat();
	}
}

void wedding::Hyderbad()
{
	system ("cls");
	cout << "\n\t\t\t\t*EVENT ORGAINZER*" << endl;
	cout << "\t\t___________________________" << endl;
	cout << "\n\t\tWhich hall do you appoint?" << endl;
	cout << "\t\t___________________________" << endl;
	cout << "\n\t\t1.Royal Taj Restaurant and Marriage Lawns Hyderbad\n\t\t2.Alhumdulillah Marriage Hall\n\t\t3.Mehboob Marriage Hall\n\t\t4.exit"<< endl;
	cout << "\nYour choice:";
	cin >> req;
	switch(req)
	{
		case 1:
		show();
		cin >> choice;
		break;
		case 2:
		show();
		cin>> choice;
		break;
		case 3:
		show();
		cin>> choice;
		break;
		case 4:
			exit(0);
			break;
		default:
		cout << "\n\t\tInvalid choice";
		system ("cls");
		Hyderbad();
	}
}

void wedding::Rawalpindi()
{
	system ("cls");
    cout << "\n\t\t\t\t*EVENT ORGAINZER*" << endl;
	cout << "\t\t___________________________" << endl;
	cout << "\n\t\tWhich hall do you appoint?" << endl;
	cout << "\t\t___________________________" << endl;
	cout << "\n\t\t1.Flashman's Hotel Rawalpindi\n\t\t2.Bahria Grand Hotel and Resort Rawalpindi\n\t\t3.exit"<< endl;
	cout << "\nYour choice:";
	cin >> req;
	switch(req)
	{
		case 1:
		show();
		cin >> choice;
		break;
		case 2:
		show();
		cin>> choice;
		break;
		case 3:
			exit(0);
			break;
		default:
		cout << "\n\t\tInvalid choice";
		system ("cls");
		Rawalpindi();
	}
}

void wedding::Multan()
{
		system ("cls");
	cout << "\n\t\t\t\t*EVENT ORGAINZER*" << endl;
	cout << "\t\t___________________________" << endl;
	cout << "\n\t\tWhich hall do you appoint?" << endl;
	cout << "\t\t___________________________" << endl;
	cout << "\n\t\t1.Ramdan Multan\n\t\t2.Citi Marriage Hall and Lawns Multan\n\t\t3.Shabab Garden andMarriage Hall\n\t\t4.Fatima Jinnah Marriage Hall Multan\n\t\t5.exit"<< endl;
	cout << "\nYour choice:";
	cin >> req;
	switch(req)
	{
		case 1:
		show();
		cin >> choice;
		break;
		case 2:
		show();
		cin>> choice;
		break;
		case 3:
		show();
		cin>> choice;
		break;
		case 4:
		show();
		cin>> choice;
		break;
		case 5:
			exit(0);
			break;
		default:
		cout << "\n\t\tInvalid choice";
		system ("cls");
		Multan();
	}
}

void wedding::peshawar()
{
	system ("cls");
	cout << "\n\t\t\t\t*EVENT ORGAINZER*" << endl;
	cout << "\t\t___________________________" << endl;
	cout << "\n\t\tWhich hall do you appoint?" << endl;
	cout << "\t\t___________________________" << endl;
	cout << "\n\t\t1.Peral continental Peshawar\n\t\t2.Crystal Hall marriage\n\t\t3.Taj Mahal Peshawar\n\t\t4.Spring Village Marriage Hall Peshawar\n\t\t5.exit"<< endl;
	cout << "\nYour choice:";
	cin >> req;
	switch(req)
	{
		case 1:
		show();
		cin >> choice;
		break;
		case 2:
		show();
		cin>> choice;
		break;
		case 3:
		show();
		cin>> choice;
		break;
		case 4:
		show();
		cin>> choice;
		break;
		case 5:
			exit(0);
			break;
		default:
		cout << "\n\t\tInvalid choice";
		system ("cls");
		peshawar();
	}
}

void wedding::Quetta()
{
	system ("cls");
    cout << "\n\t\t\t\t*EVENT ORGAINZER*" << endl;
	cout << "\t\t___________________________" << endl;
	cout << "\n\t\tWhich hall do you appoint?" << endl;
	cout << "\t\t___________________________" << endl;
	cout << "\n\t\t1.Sarena Quetta\n\t\t2.Iqbal Marriage Hall Quetta\n\t\t3.Skyworld Marriage Hall\n\t\t4.exit"<< endl;
	cout << "\nYour choice:";
	cin >> req;
	switch(req)
	{
		case 1:
		show();
		cin >> choice;
		break;
		case 2:
		show();
		cin>> choice;
		break;
		case 3:
		show();
		cin>> choice;
		break;
		case 4:
			exit(0);
			break;
		default:
		cout << "\n\t\tInvalid choice";
		system ("cls");
		Quetta();
	}
}

void wedding::Sukkar()
{
	system ("cls");
	cout << "\n\t\t\t\t*EVENT ORGAINZER*" << endl;
	cout << "\t\t___________________________" << endl;
	cout << "\n\t\tWhich hall do you appoint?" << endl;
	cout << "\t\t___________________________" << endl;
	cout << "\n\t\t1.Taj Mahal Royal Marriage Hall shukkar\n\t\t2.Memon Marriage hall sukkar\n\t\t3.Al Rehman Marriage Hall\n\t\t4.exit"<< endl;
	cout << "\nYour choice:";
	cin >> req;
	switch(req)
	{
		case 1:
		show();
		cin >> choice;
		break;
		case 2:
		show();
		cin>> choice;
		break;
		case 3:
		show();
		cin>> choice;
		break;
		case 4:
			exit(0);
			break;
		default:
		cout << "\n\t\t<<< Invalid choice >>>";
		system ("cls");
		Sukkar();
	}
}

void wedding::Sialkot()
{
	system ("cls");
	cout << "\n\t\t\t\t*EVENT ORGAINZER*" << endl;
	cout << "\t\t___________________________" << endl;
	cout << "\n\t\tWhich hall do you appoint?" << endl;
	cout << "\t\t___________________________" << endl;
	cout << "\n\t\t1.Crown Marquee Sialkot\n\t\t2.Al Madina Marriage Hall\n\t\t3.The Rangez Marriage Hall\n\t\t4.exit"<< endl;
	cout << "\n\t\tYour choice:";
	cin >> req;
	switch(req)
	{
		case 1:
		show();
		cin >> choice;
		break;
		case 2:
		show();
		cin>> choice;
		break;
		case 3:
		show();
		cin>> choice;
		break;
		case 4:
			exit(0);
			break;
		default:
		cout << "\n\t\t<<< Invalid choice >>>" << endl;
		system ("cls");
		Sialkot();
	}
}
int main()
{
	log_sign first_step;
	first_step.menu();
	return 0;
}
