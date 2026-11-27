#include<iostream>
#include<fstream>
using namespace std;

ifstream file("Event organizer.txt");
ofstream text("Event organizer.txt ,ios::app");
string email;
char k[15]={'A','n','n','o','u','n','c','e','r'};
char mail[20]={'a','n','n','o','u','n','c','e','r','@','g','m','a','i','l','.','c','o','m'};
size_t found= email.find("@gmail.com");
string filename="Event organizer.txt";

class log_sign
{
	private:
		char choice;
		string password,acc_name,name,CNIC,org_name, location,data, date;
		long int ph_num, amount,account_num,OTP;
		int type,choices,req,guest_num;
		string searchdata,line;
	public:
		void email_valid();
		void admin_login();
		void user_login();
		void login();
		void signup();	
		void login_or_signup();
		void user_function();
		void get();
		bool isDataExists(const string& filename,const string& searchdata)
		{
			while(getline(file,line))
			{
			if(line==searchdata)
			{
			return true;
			}
		}
			return false;
		}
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
	cout << "\tLogin into your account as a Manager !" << endl;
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
	system ("cls");
	cout << "\n\t\t\t\t*QUEEN MARRY ORGAINZER*" << endl;
	cout << "\n\n\tAll booking of this month is as follows \n\n" << endl;
	while(getline(file,line))
	cout << line << endl;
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
	user_function();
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

void log_sign::get()
{
	system ("cls");
			cout << "\n\t\t\t\t*QUEEN MARRY EVENT ORGAINZER*" << endl;
			cout <<"\n\t\t=>Name of Orgainzer :" ;
			cin >> org_name;
			cout << "\n\t\t=>Number of guest:";
				cin >> guest_num;
			cout <<"\n\t\t=>Enter date of event(only date of this month in number) :";
			cin >> date;
			if(isDataExists(filename,searchdata))
			cout <<"\n\\t\t<<<This date are already book choice anothee date >>>" << endl;
			else 
			cout << "\a";
			cout << "\n\t\t=>Enter your cell number : ";
			cin >> ph_num;
			cout << "\n\t\t=>Enter your account number:";
			cin >> account_num;
			cout << "\n\t\t=>Enter Your account name :";
			cin >> acc_name;
}
void log_sign::user_function()
{
	system ("cls");
	cout << "\n\t\t\t\t*QUEEN MARRY EVENT ORGAINZER*" << endl;
	cout << "\n\t\t____________________________________________" << endl;
	cout << "\t\tWhich type of event you want to organized ?" << endl;
	cout << "\t\t____________________________________________" << endl;
	cout <<"\n\t\t1-Nikkah\n\t\t2-Mahdndi\n\t\t3-Barat\n\t\t4-Valima\n\t\t5-Party" << endl;
	cout << "\t\t6-Home service\n\t\t7-exit\n\t\t8+Back to menu\n\n\t\t=>Your choice :"<< endl;
	cin>> req;
	switch(req)
	{
		case 1:
			get();
			amount= guest_num*4000;
			text << "\n\t\t" << "Nikkah booking " << endl;
			text << "\tName of Orgainzer :"  << org_name << endl;
			text << "\tNumber of guest:"<<  guest_num << endl;
			text <<"\tDate of event:" << date << endl;
			text << "\t cell number : "<< ph_num << endl;
			text << "\taccount number:" << account_num << endl;
			text << "\t account name :"<< acc_name <<endl;
			text << "Amount :" << amount << endl;
			system ("cls");
	cout << "\n\t\t\t\t*QUEEN MARRY EVENT ORGAINZER*" << endl;
			cout << "\n\tYour appointment are successful ........ \n\n\tThe event of nikkah you are  organized please pay some advanced payment on given account .....\n\n\t\t Your total payment is " << amount << endl;
			cout << "\nThanks for your visiting and organized an event\n\n\n\t\t Have a nice day" << endl; 
		break;
		case 2:
		get();
			amount= guest_num*5000;
			text << "\n\t\t" << "Mahandi booking " << endl;
			text << "\tName of Orgainzer :"  << org_name << endl;
			text << "\tNumber of guest:"<<  guest_num << endl;
			text <<"\tDate of event:" << date << endl;
			text << "\t cell number : "<< ph_num << endl;
			text << "\taccount number:" << account_num << endl;
			text << "\t account name :"<< acc_name <<endl;
			text << "Amount :" << amount << endl;
			system ("cls");
	cout << "\n\t\t\t\t*QUEEN MARRY EVENT ORGAINZER*" << endl;
			cout << "\n\tYour appointment are successful ........ \n\n\tThe event of Mahandi you are  organized please pay some advanced payment on given account .....\n\n\t\t Your total payment is " << amount << endl;
			cout << "\nThanks for your visiting and organized an event\n\n\n\t\t Have a nice day" << endl; 
		break;
		case3:
		system ("cls");
		get();
		amount=guest_num*6000;
		text << "\n\t\t" << "Barat booking " << endl;
			text << "\tName of Orgainzer :"  << org_name << endl;
			text << "\tNumber of guest:"<<  guest_num << endl;
			text <<"\tDate of event:" << date << endl;
			text << "\t cell number : "<< ph_num << endl;
			text << "\taccount number:" << account_num << endl;
			text << "\t account name :"<< acc_name <<endl;
			text << "Amount :" << amount << endl;
			system ("cls");
	cout << "\n\t\t\t\t*QUEEN MARRY EVENT ORGAINZER*" << endl;
			cout << "\n\tYour appointment are successful ........ \n\n\tThe event of Barat you are  organized please pay some advanced payment on given account .....\n\n\t\t Your total payment is " << amount << endl;
			cout << "\nThanks for your visiting and organized an event\n\n\n\t\t Have a nice day" << endl; 
		break;
		case 4:
		get();
		amount= guest_num*7000;
		text << "\n\t\t" << "valima booking " << endl;
			text << "\tName of Orgainzer :"  << org_name << endl;
			text << "\tNumber of guest:"<<  guest_num << endl;
			text <<"\tDate of event:" << date << endl;
			text << "\t cell number : "<< ph_num << endl;
			text << "\taccount number:" << account_num << endl;
			text << "\t account name :"<< acc_name <<endl;
			text << "Amount :" << amount << endl;
			system ("cls");
	cout << "\n\t\t\t\t*QUEEN MARRY EVENT ORGAINZER*" << endl;
			cout << "\n\tYour appointment are successful ........ \n\n\tThe event of Valima you are  organized please pay some advanced payment on given account .....\n\n\t\t Your total payment is " << amount << endl;
			cout << "\nThanks for your visiting and organized an event\n\n\n\t\t Have a nice day" << endl; 
		break;
		case 5:
		system ("cls");
			cout << "\n\t\t\t\t*QUEEN MARRY EVENT ORGAINZER*" << endl;
			get();
			amount= guest_num*5500;
			text << "\n\t\t" << "Nikkah booking " << endl;
			text << "\tName of Orgainzer :"  << org_name << endl;
			text << "\tNumber of guest:"<<  guest_num << endl;
			text <<"\tDate of event:" << date << endl;
			text << "\t cell number : "<< ph_num << endl;
			text << "\taccount number:" << account_num << endl;
			text << "\t account name :"<< acc_name <<endl;
			text << "Amount :" << amount << endl;
			system ("cls");
	cout << "\n\t\t\t\t*QUEEN MARRY EVENT ORGAINZER*" << endl;
			cout << "\n\tYour appointment are successful ........ \n\n\tThe event of party you are  organized please pay some advanced payment on given account .....\n\n\t\t Your total payment is " << amount << endl;
			cout << "\nThanks for your visiting and organized an event\n\n\n\t\t Have a nice day" << endl; 
		break;
		case 6:
		system ("cls");
			cout << "\n\t\t\t\t*QUEEN MARRY EVENT ORGAINZER*" << endl;
			cout <<"\n\t\t=>Name of Orgainzer :" ;
			cin >> org_name;
			cout << "\n\t\t=>Number of Waiter you want ";
				cin >> guest_num;
			cout <<"\n\t\t=>Enter date of event(only date of this month in number) :";
			cin >> date;
			amount= guest_num*3000;
			cout << "\n\t\t=>Enter your cell number : ";
			cin >> ph_num;
			cout << "\n\t\t=>Enter location :";
			cin >> location;
			cout << "\n\t\t=>Enter account name:";
			cin >> acc_name;
			cout << "\n\t\t=>Enter account number:";
			cin >> account_num;
			text << "\n\t\t" << "Home server booking " << endl;
			text << "\tName of Orgainzer :"  << org_name << endl;
			text << "\tNumber of waiter:"<<  guest_num << endl;
			text <<"\tDate of event:" << date << endl;
			text << "\t cell number : "<< ph_num << endl;
			text << "\taccount number:" << account_num << endl;
			text << "\t account name :"<< acc_name <<endl;
			text << "\tLocation :" << location << endl;
			text << "Amount :" << amount << endl;
			system ("cls");
	cout << "\n\t\t\t\t*QUEEN MARRY EVENT ORGAINZER*" << endl;
			cout << "\n\tYour appointment are successful ........ \n\n\tThe event of Home service you are  organized please pay some advanced payment on given account .....\n\n\t\t Your total payment is " << amount << endl;
			cout << "\nThanks for your visiting and organized an event\n\n\n\t\t Have a nice day" << endl; 
		break;
		case 7:
			{
				exit(0);
			}
			case 8:
			login();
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

