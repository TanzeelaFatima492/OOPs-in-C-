#include<iostream>
#include<fstream>
#include<string>
#include<conio.h>
using namespace std;

bool isrunning = true;
char choice;
int age,type,option,OTP;
string password,name,email,CNIC,line;
char feedback[500];
long int ph_num;

string searchQuery= email;
string searchData = email;
char k[15]={'A','n','n','o','u','n','c','e','r'};
char mail[20]={'a','n','n','o','u','n','c','e','r','@','g','m','a','i','l','.','c','o','m'};
size_t found= email.find("@gmail.com");

ifstream feedbacker("feedbacker.txt");
ifstream announcer("announcer.txt");
ifstream signup("singup information.txt");
ofstream feed("feedbacker.txt",ios::app);
ofstream annou("announcer.txt",ios::app);
ofstream sign("signup information.txt",ios::app);

void email_valid()
{
	if(found==string::npos)
		{
		cout << "\n\n\t________________________" << endl;
		cout << "\n\tInValid email address!"<< endl;
		cout << "\t!______________________!" << endl;
			cout << "\n\n\t Only address with the domain'@gmail.com 'are accepted."<< endl;
			cout<< "\n\n\t=> Enter an email address:";
			cin >> email;
		}
}

void displayMatchingLines(ifstream& signup, const string& searchQuery)
{
    string line;
    int count = 0;
    while (getline(signup, line))
	 {
        if (line.find(searchQuery) != string::npos)
		 {
            // Display ten lines before the matching line
            for (int i = count - 7; i < count; i++)
			 {
                if (i >= 0)
				 {
                    signup.clear();
                    signup.seekg(ios::beg);
                    for (int j = 0; j <= i; j++)
					 {
                        getline(signup, line);
                    }
                    cout << line << std::endl;
                }
            }
            cout << line << endl; // Display the matching line
            // Display ten lines after the matching line
            for (int i = count + 1; i <= count + 7; i++) 
			{
                signup.clear();
                signup.seekg(ios::beg);
                for (int j = 0; j <= i; j++) 
				{
                    getline(signup, line);
                }
                cout << line << std::endl;
            }
        }
        count++;
    }
}

void user_authorty()
{
	do
	{
	cout << "\n\n\n\t________________" << endl;
	cout << "\n\tCommon ARTHORTY" << endl;
	cout << "\t________________" << endl;
	cout << "\n\t1-See your information"<< endl;
	cout << "\t2-See post" << endl;
	cout << "\t3-Write your comment" << endl;
	cout << "\t4-Exit" << endl;
	cout << "\t=> Your choice : ";
	cin >> option;
	switch (option)
	{
		case 1:
			{
				cout <<"\n\t\\\\Your information////"<<endl;
				displayMatchingLines(signup, searchQuery);
			}
		break;
		case 2:
			{
				while(getline(announcer,line))
				cout << line;
			}
		break;
		case 3:
			{
				cout << "\t=> Write your comment =";
				cin.clear();
			    cin.getline(feedback,500);
				feed << "\t\t===========" << endl;
			    feed << "\t\tNEW COMMENT"<< endl;
			    feed << "\t\t===========" << endl;
			    feed << "\n\n" << email <<":\n" <<"'"<< feedback <<"'"<< endl;
			    cout << "\n\n\t\tYour comment are successfully added" << endl;
			}
		break;
		case 4:
			    cout << "\n\tExixting....\n\n\tThanks for your visiting " << endl;
				isrunning = false ;
		break;
		default :
				cout << " \n\t\tInvalid choice please try again" << endl;
	}
	}
				while(isrunning);
}

void admin_authorty()
{
	do
	{
	cout << "\n\n\t________________"<< endl;
	cout << "\n\tAdmin ARTHORTY" << endl;
	cout << "\t________________" << endl;
	cout << "\t1-See your information" <<endl;
	cout << "\t2-See your post" << endl;
	cout << "\t3-Write a post"<< endl;
	cout << "\t4-Write your comment"<< endl;
	cout << "\t5-See comments on your post"<< endl;
	cout << "\t6-Exit" << endl;
	cout << "\n\t=> Your choice : ";
	cin >> option;
	switch (option)
	{
		case 1:
			{
				cout <<"\n\t\\\\Your information////"<<endl;
			}
		break;
		case 2:
			{
		  		while(getline(announcer,line))
				cout << line;	
			}
		break;
		case 3:
			{
				cout << "\n\t\tWRITE YOUR ANNOUNCMENT \n" << endl;
				cin.clear();
				cin.getline(feedback,500);
				cout << "\n\t\tplease wait ! in few minutes you will be received the opinion of gerneal public on this post";
				annou << "\t\t================" << endl;
				annou << "\t\tNEW ANNOUNCEMENT" << endl;
				annou << "\t\t================" << endl;
				annou << "\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t"<<"'" << feedback<<"'" << endl;
			}
		case 4:
			{
				cout << "\t=> Write your comment =";
				cin.getline(feedback,500);
				feed << "\t\t===========" << endl;
			    feed << "\t\tNEW COMMENT" << endl;
			    feed << "\t\t==========="<< endl;
			    feed << "\n\n" << email<<":\n" <<"'"<< feedback<<"'" << endl;
			    cout << "\n\n\tYour comment are successfully added" <<endl;
			}
			break;
		case 5:
			{
				while(getline(feedbacker,line))
				cout << line;
			}
			break;	
		case 6:
					cout << "\tExixting....\n\n\tThanks for your visiting " << endl;
					isrunning = false ;
			break;
		default :
					cout << " \n\t\tInvalid choive please try again" << endl;
	}
	}
		while(isrunning);
}

void admin_login()
{
	system ("cls");
	cout << "\n\t\t\t\t*RULER ADMISTRATION MANAGER*" << endl;
	cout << "\n\n\t_______________________________________" << endl;
	cout << "\tLogin into your account as a announcer!" << endl;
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
	cout << "\n\t\t\t\t*RULER ADMISTRATION MANAGER*" << endl;
	admin_authorty();
}

void user_login()
{
	cin.clear();
	system ("cls");
	cout << "\n\t\t\t\t*RULER ADMISTRATION MANAGER*" << endl;
	cout << "\n\n\n\t__________________________________________" <<endl;
	cout << "\n\tLogin into your account as a feedbacker!" << endl;
	cout << "\t________________________________________" <<endl;
	cout << "\n\t=> Enter your email :";
	cin >> email;
	email_valid();
	cin.ignore();
	cout << "\t=> Enter your password :";
	cin >> password;
	system ("cls");
	cout << "\n\t\t\t\t*RULER ADMISTRATION MANAGER*" << endl;
	user_authorty();
}

void login()
{
	cin.clear();
	system ("cls");
	cout << "\n\t\t\t\t*RULER ADMISTRATION MANAGER*" << endl;
	cout << "\n\n\n\t__________________________" << endl;
	cout << "\t\tAccount Type" << endl;
	cout << "\t__________________________" << endl;
	cout << "\n\n\t1-I am here as announcer ";
	cout << "\n\t2-I am here to give feedback";
	cout << "\n\t3-Back to menu";
	cout << "\n\t4-Exit";
	cout << "\n\n\n\t=> Your choice : ";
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
//		login_or_singup();
		break;
	case 4:
		cout << "\a";
		break;
	default :			
	    system("cls");
		cout << "\n\t\t\t\t*RULER ADMISTRATION MANAGER*" << endl;
		cout << "\n\n\t\t______________________" << endl;
		cout << "n\t\t!!! Invalid choice !!!" << endl;
		cout << "\t\t!____________________!" << endl;
		login();
	}
}

void singup()
{
	system ("cls");
	cout << "\n\t\t\t\t*RULER ADMISTRATION MANAGER*" << endl;
	cout << "\n\n\n\t\t________________________________"<< endl;
	cout << "\n\t\tYou have to create a new account " << endl;
	cout << "\t\t________________________________ \n"<< endl;
	cout << "\n\t\t=> Email address : ";
	cin >> email;
	email_valid();
	cout << "\t\t=> Enter password : ";
	cin >> password;
	cout << "\t\t=> Enter OTP you received :  ";
	cin >> OTP;
	cout << "\n\t\t~~~~~please fill this !!~~~~~ " << endl;
	cout << "\n\t\t=> Your real name :";
	cin >> name;
	cout << "\t\t=> Your age :";
	cin >> age;
	cout << "\t\t=> Your CNIC number :";
	cin >> CNIC;
	cout << "\t\t=> Your phone number : ";
	cin >> ph_num;
	cout << "\n\n\t` Thanks for your information ``" << endl;
	login();
	sign << "\t=======================" << endl;
	sign << "\tNew singup information " << endl;
	sign << "\t=======================" << endl;
	sign<< "your email ="<<email<< endl;
	sign<< "your Name ="<<name<< endl;
	sign<< "your password ="<<password<< endl;
	sign<< "your CNIC="<<CNIC << endl;
	sign<< "your Phone number ="<<ph_num << endl;
	sign << "Your age =" << age<< endl;
}

void data_exsisting()
{
bool dataExists = false;
while (getline(signup, line))
{
    // Check if the line contains the search data
//    if (line.signup(searchData) != string::npos)
    {
        dataExists = true;
        break;
        if (dataExists)
		{
    // The data exists in the file
    		cout << "\a" << endl;
		}
		else
		{
    // The data doesn't exist in the file
    	cout << "\n\n\n\n\tEmail doesn't found!" << endl;
    	singup();
		}
    }
}
}

void first_impression()
{
	cout << "\n\n\n\n\n";
	cout << "\t\t\t\t=====================================" << endl;
	cout << "\t\t\t\tWELCOME IN RULER ADMISTRATION MANAGER" << endl;
	cout << "\t\t\t\t=====================================" << endl;
}

void login_or_signup()
{
	cout << "\n\n\t\ta-Sign-up in your account";
	cout << "\n\t\tb-login in your account";
	cout << "\n\t\tc-Exit";
	cout << "\n\n\t\t=> your choice :";
	cin >> choice;
	switch(choice)
	{
	case 'a':
		singup();
	break;
	case 'b':
		login();
	break;
	case 'c':
		cout << "\a\a"<< endl;
		break;
		default:
			system("cls");
			cout << "\n\t\t\t\t*RULER ADMISTRATION MANAGER*" << endl;
			cout << "\n\n\t\t______________________" << endl;
			cout << "n\t\t!!! Invalid choice !!!" << endl;
			cout << "\t\t!____________________!" << endl;
			login_or_signup();
	}
}

int main()
{
    first_impression();
    login_or_signup();
	return 0;
}
