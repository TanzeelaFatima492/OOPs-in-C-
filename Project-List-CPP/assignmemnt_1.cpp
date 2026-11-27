#include <iostream>
#include <fstream>
using namespace std;
int main()
{
	bool isrunning = true;
	int citizen,type,option;
string password,email,line;
	char feedback[500];
	char k[15]={'A','n','n','o','u','n','c','e','r'};
	char mail[20]={'a','n','n','o','u','n','c','e','r','@','g','m','a','i','l','.','c','o','m'};
	ifstream feedbacker("feedbacker.txt");
	ifstream announcer("announcer.txt");
	ofstream feed("feedbacker.txt",ios::app);
	ofstream annou("announcer.txt",ios::app);
	cout << "\t=====================================" << endl;
	cout << "\n\tWELCOME IN RULER ADMISTRATION MANAGER"<< endl;
	cout << "\t=====================================" << endl;
	cout << "\n\n\tlogin in your account" <<endl; 
	cout << "\n\tAre you citizen of kashmir\n\t1-Yes\n\t2-No\n\tYour choice:"  ;
	cin >> citizen ;
	if(citizen==1)
		{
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
	do
	{
	cout << "\t================" << endl;
	cout << "\tYOUR ARTHORTY"<<endl;
	cout << "\t================" << endl;
	cout << "\n\n\t1-See your login information\n\t2-See your post\n\t3-Write a post \n\t4-Write your comment\n\t5-See comments on your post \n\t6-Exit\n\tYour choice : ";
	cin >> option;
	switch (option)
	{
	case 1:
	{
	cout << "\tyour password is " << password  << endl;
	cout << "\tYour email is " << email <<endl;
	cout << "\tDont share it with anyone " << endl;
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
	feed << "\n\n" << email <<"\n" << feedback << endl;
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
	cout << "Enter your email address : ";
	cin >> email;
	cout << "Enter your password : ";
	cin >> password ;
	do
	{
	cout << "\t================" << endl;
	cout << "\tYOUR ARTHORTY" << endl;
	cout << "\t================" << endl;
	cout << "\n\t1-See your login information\n\t2-See post\n\t3-Write your comment\n\t4-Exit\n\tYour choice : ";
	cin >> option;
	switch (option)
	{
	case 1:
	{
	cout << "\tyour password is " << password << endl;
            cout << "\tYour email is " << email << endl;
	cout << "\tDont share it with anyone " << endl;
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
	 feed << "\n" << email <<";\n" << feedback <<"\n"<< endl;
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
	if(citizen==2)
	cout << "\n\n\tYou are not eligible to add account and give a feedback";
	return 0;
}
