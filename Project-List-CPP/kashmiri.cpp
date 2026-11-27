#include <iostream>
#include <fstream>
using namespace std;
int main()
{
	char choice;
	string email;
	string OTP;
	string name;
	char citizen;
	int age;
	string password;
	string ph_num;
	string CNIC;
	string pass_word;
	string e_mail;
	string line;
	int type;
	int option;
	char feedback[500];
	char k[15]={'A','n','n','o','u','n','c','e','r'};
	char mail[20]={'a','n','n','o','u','n','c','e','r','@','g','m','a','i','l','.','c','o','m'};
	char gmail[10] ={'@','g','m','a','i','l','.','c','o','m'};
	ifstream feedbacker("feedbacker.txt");
	ifstream announcer("announcer.txt");
	ofstream feed("feedbacker.txt",ios::app);
	ofstream annou("announcer.txt",ios::app);
	cout << "\t\t=====================================" << endl;
	cout << "\n\t\tWELCOME IN RULER ADMISTRATION MANAGER" << endl;
	cout << "\t\t=====================================" << endl;
	cout << "\n\n\ta-Sign-up in your account \n\tb-login in your account\n\n\tyour choice :";
	cin >> choice;
	switch(choice)
	{
	case 'a':
	{
		cout << "\n\t\tYou have to create a new account " << endl;
		cout << "Email address : ";
		cin >> email;
		cout << "Enter password : ";
		cin >> password;
		cout << "Enter OTP you received :  ";
		cin >> OTP;
		cout << "\nplease fill this document about your personal information " << endl;
		cout << "Your real name :";
		cin >> name;
		cin.clear();
		cout << "Are you citizen of Kashmir (y/n:) ";
		cin.ignore();
		cin >> citizen;
		cout << "Your age :";
		cin >> age;
		cout << "Your CNIC number :";
		cin >> CNIC;
		cin.ignore();
		cout << " Your phone number : ";
		cin >> ph_num;
		cout << "\n\n\t` Thanks for your information ``" << endl;
		if ((citizen == 'y') && (age >= 18))
		{
			cout << "\t\t\nYour account are successful created !";
			cin.clear();
			cout << "\n\n\t1-I am here as announcer .\n\t2-I am here to give feedback\n\tYour choice : ";
			cin >> type;
			if(type==1)
			{
			cin.clear();
			cout << "\n\tLogin into your account as a announcer!";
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
				cout << "\n\n\t1-See your login information\n\t2-See your post\n\t3-Write a post \n\t4-Write your comment\n\t5-See comments on your post \n\t6-Exit\n\tYour choice : ";
				cin >> option;
				switch (option)
				{
					case 1:
						{
							cout << "\n\t\tYour password is " << password ;
							cout << "\n\t\tYour email is " << email ;
							cout << "\n\t\tDont share it with anyone " <<endl;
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
						cin.getline(feedback,500);
						cout << "please wait ! in few minutes you will be received the opinion of gerneal public on this post";
						annou << "\n\t\t================";
						annou << "\n\t\tNEW ANNOUNCEMENT";
						annou << "\n\t\t================" << endl;
						annou << feedback ;
					}
					case 4:
						{
							cout << "Write your comment =";
							cin.getline(feedback,500);
							feed << "\n\t\t===========";
						    feed << "\n\t\tNEW COMMENT";
						    feed << "\n\t\t===========";
						    feed << email <<"\n" << feedback;
						}
					break;
					case 5:
						{
							while(getline(feedbacker,line))
							cout << line;
						}
					break;
					while(type!=6)
					cout << endl;
				}
			}
			if(type==2)
			{
			cin.clear();
			cout << "\n\tLogin into your account as a feedbacker!";
			cout << "Enter your email :";
			cin >> e_mail;
			while(e_mail!=email)
			{
				cout << "\n\twrong email!" << endl;
				cout << "Again enter a email : ";
				cin >> e_mail;
			}
			cout << "Enter your password :";
			cin >> pass_word;
			while(pass_word!=password)
			{
				cout << "\n\twrong password!" << endl;
				cout << "Again enter a password : ";
				cin >> pass_word;
			}
			cout << "\n\t1-See your login information\n\t2-See post\n\t3-Write your comment\n\t4-Exit\n\tYour choice : ";
			cin >> option;
				switch (option)
				{
					case 1:
						{
							cout << "\n\tyour password is " << password ;
							cout << "\n\tYour email is " << email ;
							cout << "\n\tDont share it with anyone ";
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
						    cin.getline(feedback,500);
							feed << "\n\t\t===========";
						    feed << "\n\t\tNEW COMMENT";
						    feed << "\n\t\t===========";
						    feed << email <<"\n" << feedback;
						}
					break;
					while(type!=4)
					cout << endl;
				}
			}
	}
	else 
	cout << "\t\t OOPS !YOu are not eligible to use this application "<< endl;
	break;
	}
	case 'b':
	{
			cin.clear();
			cout << "\n\tLogin into your account !";
			cout << "\n\n\t1-I am here as announcer  .\n\t2-I am here to give feedback\n\tYour choice : ";
			cin >> type;
			if(type==1)
			{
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
				cout << "\n\n\t1-See your login information\n\t2-See your post\n\t3-Write a post \n\t4-Write your comment\n\t5-See comments on your post \n\t6-Exit\n\tYour choice : ";
				cin >> option;
				switch (option)
				{
					case 1:
						{
							cout << "\n\tyour password is " << password ;
							cout << "\n\tYour email is " << email ;
							cout << "\n\tDont share it with anyone ";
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
						cin.getline(feedback,500);
						cout << "please wait ! in few minutes you will be received the opinion of gerneal public on this post";
						annou << "\n\t\t================";
						annou << "\n\t\tNEW ANNOUNCEMENT";
						annou << "\n\t\t================" << endl;
						annou << feedback ;		
						}
					break;
					case 4:
						{
							cout << "Write your comment =";
							cin.getline(feedback,500);
							feed << "\n\t\t===========";
						    feed << "\n\t\tNEW COMMENT";
						    feed << "\n\t\t===========";
						    feed << email <<"\n" << feedback;
						}
					break;
					case 5:
						{
							while(getline(feedbacker,line))
							cout << line;
						}
					break;
					while(type!=6)
					cout << endl;
				}
			}
			if(type==2)
			{
				cout << "Enter your email address : ";
				cin >> email;
				cout << "Enter your password : ";
				cin >> password ;
				do
				{
				cout << "\n\t1-See your login information\n\t2-See post\n\t3-Write your comment\n\t4-Exit\n\tYour choice : ";
				cin >> option;
				switch (option)
				{
					case 1:
						{
							cout << "\n\tyour password is " << password ;
							cout << "\n\tYour email is " << email ;
							cout << "\n\tDont share it with anyone ";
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
							cin.getline(feedback,500);
							feed << "\n\t\t===========";
						    feed << "\n\t\tNEW COMMENT";
						    feed << "\n\t\t===========";
						    feed << email <<"\n" << feedback;
						}
					break;
				}
					
					}
					while(type!=4);
					{
						cout << endl;
					}
		 }
	 }
		break;
 }
return 0;
}
