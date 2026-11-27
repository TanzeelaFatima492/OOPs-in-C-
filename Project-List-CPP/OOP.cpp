#include <iostream>
#include <fstream>
#include <string>
using namespace std;
class announcment
{
	private:
	char mail[20];
	char k[10];
	string email,line,nickname,password;
	int option;
	char feedback[100];
	bool isrunning;
	public:
	void anlogin()
	{
		system("cls");
		cout << "\nEnter your ID name :";
		cin >> nickname;
		cout << "Enter your email :";
		cin >> email;
//		while(email!=mail)
//		{
//			cout << "\n\twrong email!" << endl;
//			cout << "Again enter a email : ";
//			cin >> email;
//		}
		cout << "Enter your password :";
		cin >> password;
//		while(k!=password)
//		{
//			cout << "\n\twrong password!" << endl;
//			cout << "Again enter a password : ";
//			cin >> password;
//		}
		system ("cls");
		do
			{
				cout << "\n\t================" << endl;
				cout << "\tYOUR ARTHORTY"<<endl;
				cout << "\t================" << endl;
				cout << "\n\n\t1-See your information\n\t2-See your post\n\t3-Write a post \n\t4-Write your comment\n\t5-See comments on your post \n\t6-Exit\n\tYour choice : ";
				cin >> option;
				switch (option)
				{
					case 1:
						{
							cout <<"\n\t\\\\Your information////" << endl;
//						displayMatchingLines(signup, searchQuery);
						}
					break;
					case 2:
						{
//							while(getline(announcer,line))
//							cout << line;
						}
					break;
					case 3:
						{
						cout << "\n\t\tWRITE YOUR ANNOUNCMENT \n" << endl;
						cin.clear();
						cin.getline(feedback,500);
						cout << "please wait ! in few minutes you will be received the opinion of gerneal public on this post";
//						annou << "\t\t================" << endl;
//						annou << "\t\tNEW ANNOUNCEMENT" << endl;
//						annou << "\t\t================" << endl;
//						annou << "\n\n " << feedback << endl;	
						}
					break;
					case 4:
						{
							cout << "Write your comment =";
							cin.clear();
							cin.getline(feedback,500);
//							feed << "\t\t==========="<< endl;
//						    feed << "\t\tNEW COMMENT" << endl;
//						    feed << "\t\t===========" << endl;
//						    feed << "\n\n" << email <<":\n"  <<"'" <<feedback <<"'"<< endl;
						    cout << "\n\n\t\tYour comment are successfully added " << endl;
						}
					break;
					case 5:
						{
//							while(getline(feedbacker,line))
//							cout << line;
						}
					break;
					case 6:
					cout << "\n\tExixting....\n\n\tThanks for your visiting " << endl;
					isrunning = false ;
					break;
					default :
						cout << " \n\t\tInvalid choive please try again" << endl;
			}
			}
				while(isrunning);
	}
	announcement()
	{
		 isrunning = true;
//		  k={'A','n','n','o','u','n','c','e','r','r'};
//	    mail-={'a','n','n','o','u','n','c','e','r','@','g','m','a','i','l','.','c','o','m'};
	}
};
class feedbacker
{
	private:
			char password[15];
	char mail[20];
	char nickname[10];
	string email,k;
	int option;
	char feedback[100];
		bool isrunning;
public:
		void fedlogin()
		{
				system ("cls");
				cout << "\n\tEnter the I'D name :";
		 		cin >> nickname;
				cout << "\tEnter your email address : ";
				cin >> email;
//				if(found==string::npos)
//				{
//				cout << "\n\n\tInValid email address! Only address with the domain'@gmail.com 'are accepted."<< endl;
//				cout<< "\tEnter an email address:";
//				cin >> email;
//				}
				cout << "\tEnter your password : ";
				cin >> password ;
				system ("cls");
				do
				{
				cout << "\n\t================" << endl;
				cout << "\tYOUR ARTHORTY" << endl;
				cout << "\t================" << endl;
				cout << "\n\t1-See your information\n\t2-See post\n\t3-Write your comment\n\t4-Exit\n\tYour choice : ";
				cin >> option;
				switch (option)
				{
					case 1:
						{
							cout << "\n\t\\\\Your information////";
//							displayMatchingLines(signup, searchQuery);
						}
					break;
					case 2:
						{
//							while(getline(announcer,line))
//							cout << line;
						}
					break;
					case 3:
						{
							cout << "Write your comment =";
							cin.ignore();
							cin.getline(feedback,500);
//							feed << "\t\t===========" << endl;
//						    feed << "\t\tNEW COMMENT" << endl;
//						    feed << "\t\t===========" << endl;
//						    feed << "\n" << email <<";\n" << feedback <<"'"<<"\n"<< endl;
							cout << "\n\n\tYour comment are succesfully added" << endl;
						}
					break;
					case 4:
						cout << "\n\tExixting....\n\n\tThanks for your visiting " << endl;
						isrunning = false ;
					break;
					default :
						cout << " \n\t\tInvalid choive please try again" << endl;
				}
				}
			
					while(isrunning);
			}
			feedbacker()
			{
				isrunning = true;
			}
};
int main()
{
	announcment obj1;
	feedbacker obj2 ;
	int type;
	cout << "\t=====================================" << endl;
	cout << "\n\tWELCOME IN RULER ADMISTRATION MANAGER" << endl;
	cout << "\t=====================================" << endl;
	ifstream feedbacker("feedbacker.txt");
	ifstream announcer("announcer.txt");
	ofstream feed("feedbacker.txt",ios::app);
	ofstream annou("announcer.txt",ios::app);
	cin.clear();
	system ("cls");
	cout << "\n\n\n\tLogin into your account !" << endl;
	cout << "\t==========================" << endl;
	cout << "\t\tAccount Type" << endl;
	cout << "\t==========================" << endl;
	cout << "\n\n\t1-I am here as announcer  .\n\t2-I am here to give feedback\n\tYour choice : ";
	cin >> type;
	if(type==1)
	{
		obj1.anlogin();
	}
	if (type==2)
	{
		obj2.fedlogin();
	}
	return 0;
}
