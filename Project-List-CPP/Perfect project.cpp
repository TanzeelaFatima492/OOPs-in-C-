#include <iostream>
#include <fstream>
#include <string>
using namespace std;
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
int main()
{
	bool isrunning = true;
	char choice;
	int age,type,option,OTP ,name;
	string password,email,ph_num,CNIC,line;
	char feedback[500];
	char k[15]={'A','n','n','o','u','n','c','e','r'};
	char mail[20]={'a','n','n','o','u','n','c','e','r','@','g','m','a','i','l','.','c','o','m'};
	string nickname;
	string searchQuery= nickname;
		size_t found= email.find("@gmail.com");
	ifstream feedbacker("feedbacker.txt");
	ifstream announcer("announcer.txt");
	ifstream signup("singup information.txt");
	ofstream feed("feedbacker.txt",ios::app);
	ofstream annou("announcer.txt",ios::app);
	ofstream sign("signup information.txt",ios::app);
	cout << "\t=====================================" << endl;
	cout << "\n\tWELCOME IN RULER ADMISTRATION MANAGER" << endl;
	cout << "\t=====================================" << endl;
	cout << "\n\n\ta-Sign-up in your account \n\tb-login in your account\n\n\tyour choice :";
	cin >> choice;
	switch(choice)
	{
	case 'a':
	{
		system ("cls");
		cout << "\n\t\t================================"<< endl;
		cout << "\n\t\tYou have to create a new account " << endl;
		cout << "\n\t\t================================ \n"<< endl;
		cout << "\t\tEmail address : ";
		cin >> email;
		if(found==string::npos)
		{
			cout << "\n\n\tInValid email address! Only address with the domain'@gmail.com 'are accepted."<< endl;
			cout<< "\t\tEnter an email address:";
			cin >> email;
		}
		cout << "\t\tEnter password : ";
		cin >> password;
		cout << "\t\tEnter OTP you received :  ";
		cin >> OTP;
		cout << "\n\t\t~~~~~please fill this document about your personal information~~~~~ " << endl;
		cout << "\n\t\tYour real name :";
		cin >> name;
		cin.clear();
		cin.ignore();
		cout << "\t\tYour age :";
		cin >> age;
		cout << "\t\tYour CNIC number :";
		cin >> CNIC;
		cin.ignore();
		cout << "\t\tYour phone number : ";
		cin >> ph_num;
		cout << "\t\tEnter the I'D name :";
		cin >> nickname;
		cout << "\n\n\t` Thanks for your information ``" << endl;
			sign << "\t=======================" << endl;
			sign << "\tNew singup information " << endl;
			sign << "\t=======================" << endl;
			sign <<"Your User name=" << nickname << endl;
			sign<< "your Name ="<<name<< endl;
			sign<< "your email ="<<email<< endl;
			sign<< "your password ="<<password<< endl;
			sign<< "your CNIC="<<CNIC << endl;
			sign<< "your Phone number ="<<ph_num << endl;
			sign << "Your age =" << age<< endl;
			cout << "\t\t\nYour account are successful created !" << endl;
			cin.clear();
			cout << "\t==========================" << endl;
			cout << "\t\tAccount Type" << endl;
			cout << "\t==========================" << endl;
			cout << "\n\t1-I am here as announcer .\n\t2-I am here to give feedback\n\tYour choice : ";
			cin >> type;
			if(type==1)
			{
			cin.clear();
			system ("cls");
			cout << "\n\tLogin into your account as a announcer!" << endl;
			cout << "Enter your email :";
			cin >> mail;
			while(mail!=email)
			{
				cout << "\n\twrong email!" << endl;
				cout << "Again enter a email : ";
				cin >> email;
			}
			cout << "Enter your password :";
			cin >> password;
			while(k!=password)
			{
				cout << "\n\twrong password!" << endl;
				cout << "Again enter a password : ";
				cin >> password;
			}
			system ("cls");
			do
			{
				cout << "\n\t================"<< endl;
				cout << "\tYOUR ARTHORTY" << endl;
				cout << "\t================" << endl;
				cout << "\n\t1-See your information\n\t2-See your post\n\t3-Write a post \n\t4-Write your comment\n\t5-See comments on your post \n\t6-Exit\n\tYour choice : ";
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
							cout << "Write your comment =";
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
			if(type==2)
			{
			cin.clear();
			system ("cls");
			cout << "\t========================================" <<endl;
			cout << "\n\tLogin into your account as a feedbacker!" << endl;
			cout << "\t========================================" <<endl;
			cout << "\n\tEnter the I'D name :";
			cin >> nickname;
			cout << "\tEnter your email :";
			cin >> email;
			cin.ignore();
			if(found==string::npos)
			{
			cout << "\n\n\tInValid email address! Only address with the domain'@gmail.com 'are accepted."<< endl;
			cout<< "\tEnter an email address:";
			cin >> email;
			}
			cout << "\tEnter your password :";
			cin >> password;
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
							cout << "Write your comment =";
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
	}
	break;
	case 'b':
	{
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
			system("cls");
			cout << "\nEnter your ID name :";
			cin >> nickname;
			cout << "Enter your email :";
			cin >> email;
			while(email!=mail)
			{
				cout << "\n\twrong email!" << endl;
				cout << "Again enter a email : ";
				cin >> email;
			}
			cout << "Enter your password :";
			cin >> password;
			while(k!=password)
			{
				cout << "\n\twrong password!" << endl;
				cout << "Again enter a password : ";
				cin >> password;
			}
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
						cout << "\n\t\tWRITE YOUR ANNOUNCMENT \n" << endl;
						cin.clear();
						cin.getline(feedback,500);
						cout << "please wait ! in few minutes you will be received the opinion of gerneal public on this post";
						annou << "\t\t================" << endl;
						annou << "\t\tNEW ANNOUNCEMENT" << endl;
						annou << "\t\t================" << endl;
						annou << "\n\n " << feedback << endl;	
						}
					break;
					case 4:
						{
							cout << "Write your comment =";
							cin.clear();
							cin.getline(feedback,500);
							feed << "\t\t==========="<< endl;
						    feed << "\t\tNEW COMMENT" << endl;
						    feed << "\t\t===========" << endl;
						    feed << "\n\n" << email <<":\n"  <<"'" <<feedback <<"'"<< endl;
						    cout << "\n\n\t\tYour comment are successfully added " << endl;
						}
					break;
					case 5:
						{
							while(getline(feedbacker,line))
							cout << line;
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
			if(type==2)
			{
				system ("cls");
				cout << "\n\tEnter the I'D name :";
		 		cin >> nickname;
				cout << "\tEnter your email address : ";
				cin >> email;
				if(found==string::npos)
				{
				cout << "\n\n\tInValid email address! Only address with the domain'@gmail.com 'are accepted."<< endl;
				cout<< "\tEnter an email address:";
				cin >> email;
				}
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
							cout << "Write your comment =";
							cin.ignore();
							cin.getline(feedback,500);
							feed << "\t\t===========" << endl;
						    feed << "\t\tNEW COMMENT" << endl;
						    feed << "\t\t===========" << endl;
						    feed << "\n" << email <<";\n" << feedback <<"'"<<"\n"<< endl;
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
		}
		break;
	}
return 0;
}
