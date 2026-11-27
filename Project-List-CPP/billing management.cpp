//                               ***Billing Management System***  
#include<iostream>//Basic standard I\O library in c++
#include<conio.h>
#include<fstream>  // To read and write information from files
using namespace std; //In order to user Cpp identefiers like cout & cin
fstream file,file1;
int password;
class bill //class is a user defined data type with its own data members and member functions
{
	private://variables
	    int n;
		int code;
		float price,discount;
		string name;
	public://class member functions
		void menu();
		void admin();
		void customer();
		void add();
		void search();
		void show();
		void rem();
		void list();
		void invoice();
		void update();
};
void bill::menu()//define menu function of bill class
{
	p://lable used for calling
	system("cls");
int choice;
cout <<"\n\n\t\t\t                  ***DEPARTMENTAL BILLING SYSTEM***";
cout <<"\n\n ------------------------------------------------"<<endl;
cout <<"\n |              (1).=> Admin                    |";
cout <<"\n\n |              (2).=> Customer                 |";
cout <<"\n\n |              (3).=> Exit                     |";
cout <<"\n  -----------------------------------------------"<<endl;
cout<<"\n\n\n\n<<<Enter Your Choice>>> : ";
cout<<"_____ \n                            ";
cin>>choice;
cout<<"                          -----";
getch();
switch(choice)
{
	case 1:
		system("cls");
		int k;
		cout<<"\n Please enter password : ";
		cin>>k;
	if(k==password)
		admin();// call admin() function
		else
cout<<"\n\n wrong password";
break;
		
	case 2:
		customer();//calling customer function
	case 3:
		system("cls");
		cout<<" \n\n\n\n\n\n\n\n\n\t\t\t\t\t\t!!!!!! THANK YOU FOR VISITING MY PROJECT !!!!!!\n\n\n\n\n\n GOOD LUCK ";
        exit(0);
	default:
		cout <<"\n\n INVALID VALUE------Please Try Again";
}
getch();
goto p;	//return p
}
 void bill::show()
  {
  	system("cls");
  	cout <<"\n\n\t\t\t                  ***DEPARTMENTAL BILLING SYSTEM***";
  	cout <<"\n\n\n\t\t +++Display All Record+++ !!!\n\n";
  	file.open("Billing System.txt",ios::in);//filling
  	if(!file)
  	admin ();
  	else
  	{
  	cout <<"\n\n=====================================================================";
  	cout <<"\ncode\t | \tname\t|\tprice\t|\tdiscount\n";
  	cout <<"=====================================================================";
  		file>>code>>name>>price>>discount;
		while(!file.eof())
		{
			cout <<"\n"<<  code<<" \t |\t"<<name<<"\t|\t"<<price<<"\t|\t"<<discount<<"%";
			file>>code>>name>>price>>discount;
			}
			file.close();	
	  }
}
  void bill::rem()
	{
		system("cls");
		int p_c ,count=0;
		cout <<"\n\n\t\t\t                  ***DEPARTMENTAL BILLING SYSTEM***";
		cout <<"\n\n\t\t\t +++Delete Product+++";
		cout<<"\n\n Product Code : ";
		cin>>p_c;
		file.open("Billing System.txt",ios::in);
  	if(!file)
  	cout <<"\n File Opening Error..... ";
  	else
  	{
  		file1.open("Billing System.txt",ios::app|ios::out);
  		file>>code>>name>>price>>discount;
  	while(!file.eof())
  	{
  		if(code==p_c)
  		{
  		cout <<"\n\n Product Deleted Successfully.....";
  		count++;
	  }
	  else{
	  	file1<<" "<<code<<" "<<name<<" "<<price<<" "<<discount<<"\n";
	  }
	  file>>code>>name>>price>>discount;
}
if(count==0){
    cout<<"\n\n Record Not Exist";
}
    file1.close();
}
	
	file.close();
	remove("Billing System.txt");
	rename("Billing System1.txt","Billing System.txt");
}
 void bill::search()
  {
  	system("cls");
  	int p_c,found=0;
  	cout <<"\n\n\t\t\t                  ***DEPARTMENTAL BILLING SYSTEM***";
  	cout <<"\n\n\t\t\t +++Search Product+++";
  	cout <<"\n\n Product code : ";
  	cin>>p_c;
  	file.open("Billing System.txt",ios::in);
  	if(!file)
  	{
  	cout <<"\n File Opening Error..... ";
  }
  else
  {
  	file>>code>>name>>price>>discount;
  	while(!file.eof())
  	{
  		if(code==p_c)
  		{
  		system("cls");
  		cout <<"\n\n\t\t\t                  ***DEPARTMENTAL BILLING SYSTEM***";
		cout <<"\n\n\t\t\t +++Search Product+++";
	    cout <<"\n\n Product Code : "<<code;
	    cout <<"\n\n Product Name : "<<name;
	    cout <<"\n\n Product Price : "<<price;
	    cout <<"\n\n Product Discount(%) : "<<discount<<"%";
	    found++;
		  }
		  file>>code>>name>>price>>discount;
    }
    file.close();
    if(found==0)
    cout<<"\n\n Record Not Exist";
	}
}
void bill::admin()//admin function of bill class
{
	p:
		system("cls");
	int choice;
	cout <<"\n\n\t\t\t                  ***DEPARTMENTAL BILLING SYSTEM***";
	cout <<"\n\n\t\t\t +++Admin Panel+++";
	cout <<"\n\n -----------------------------------------------------";
	cout <<"\n |             (1)=>Add Product                      |";
	cout <<"\n |             (2)=>Search Product                   |";
	cout <<"\n |             (3)=>Delete product                   |";
	cout <<"\n |             (4)=>Show Product                     |";
	cout <<"\n |             (5)=>Update Product                   |";
	cout <<"\n |             (6)=>Go Back                          |";
	cout <<"\n -----------------------------------------------------"<<endl;
	cout<<"\n\n\n\n<<<Enter Your Choice>>> : ";
cout<<"_____ \n                            ";
cin>>choice;
cout<<"                          -----";
getch();
	switch(choice)
	{
		case 1:
			add();//calling function add()
			break;
		case 2:
			search();//calling function search
			break;
		case 3:
			rem();//calling function delete
			break;
		case 4:
			show();//calling function display
			break;
		case 5:
			update();
			break;
		case 6:
			system("cls");
			cout<<" \n\n\n\n\n\n\n\n\n\n\t\t\t\t\t!!!!!! WELCOME BACK TO MAIN MENU !!!!!! ";
			getch();
			menu();//calling function menu
		default:
			cout <<"Invalid value-------Please try again ";
	}
	getch();
	goto p;//goto lable
}
void bill::customer()//customer function of bill class
{
	p:
	system("cls");
	int choice;
	cout <<"\n\n\t\t\t                  ***DEPARTMENTAL BILLING SYSTEM***";
	cout <<"\n\n\t\t\t +++Customer Panel+++";
	cout <<"\n\n-----------------------------------------";
	cout <<"\n|            (1)=>Sale Product          |";
	cout <<"\n|            (2)=>Go Back               |";
	cout <<"\n-----------------------------------------";
	cout<<"\n\n\n\n<<<Enter Your Choice>>> : ";
cout<<"_____ \n                            ";
cin>>choice;
cout<<"                          -----";
getch();
	switch(choice)
	{
		case 1:
			invoice();//calling function order
		case 2:
			system("cls");
			cout<<" \n\n\n\n\n\n\n\n\n\n\t\t\t\t\t!!!!!! WELCOME BACK TO MAIN MENU !!!!!! ";
			getch();
			menu();//calling menu function
			break;
		default:
			cout <<"\n Invalid Value-----Please Try Again";
	}
	getch();
	goto p;
}
void bill::add()//add product function in bill class
{
    system("cls");
	cout <<"\n\n\t\t\t                  ***DEPARTMENTAL BILLING SYSTEM***";
	cout <<"\n\n\t\t\t +++Add Product+++";	
		file.open("Billing System.txt",ios::out|ios::app);
		{
  	cout <<"\n \n Please enter the Product No. of the Product : ";
  	cin>>code;
  	cout <<"\n \n Please enter the Name of the Product : ";
  	
  	cin>>name;
  	cout <<"\n \n Please enter the Price of the Product : ";
  	cin>>price;
  	cout <<"\n \n Please enter the Discount(%) of the Product : ";
  	cin>>discount;
}
  	file<<"  "<<code<<"   "<<name<<"  "<<price<<"  "<<discount<<endl;
  	file.close();
  	cout<<"\n\n The Product Has Been Created";
  }
  void bill::update()
{
	system("cls");
	int  count = 0, p_id;

	cout << "\n\n\t\t\t\tUpdate Product Record";
	file1.open("Billing System1.txt",
			ios::app | ios::out);
	file.open("Billing System.txt", ios::in);

	if (!file)
		cout << "\n\nFile Opening Error!";
	else {

		cout << "\n\nProduct Code : ";
		cin >> p_id;
		file>>code>>name>>price>>discount;

		// Till end of file is reached
		while (!file.eof()) {
			if (p_id == code) {
				system("cls");
				cout << "\t\t\t\t"
					<< "Update  Record";
					cout<<"\n\n Product Code : ";
					cin>>code;
				cout << "\n\nNew Product Name : ";
				cin >> name;
				cout << "\nProduct  price : ";
				cin >> price;
				cout << "\nDiscount(%) : ";
				cin >> discount;
				file1<<"  "<<code<<"   "<<name<<"  "<<price<<"  "<<discount<<endl;
				count++;
			}
			else
			file1<<"  "<<code<<"   "<<name<<"  "<<price<<"  "<<discount<<endl;
			file>>code>>name>>price>>discount;	
		}
		if (count == 0)
			cout << "\n\nProduct Not Found...";
	}
	cout << endl;
	system("pause");

	// Close the files
	file.close();
	file1.close();
	remove("Billing System.txt");
	rename("Billing System1.txt",
		"Billing System.txt");
}
void bill::list()
{
	file.open("Billing System.txt",ios::in);
	if(!file)
	customer();
	else
	{
	cout <<"\n===============================================================================\n";
	cout <<"\n Pr Code. \t\t Pr Name\t\tPrice\t\t Discount\n";
	cout <<"\n===============================================================================\n\n";
	 file>>  code  >>  name  >>  price >>discount ;
	 while(!file.eof())
	 {
	 	cout<<" "<< code<<" \t\t\t "<<name<<" \t\t        "<<price<<"\t\t"<<discount<<"\n\n";
	 	file>>code>>name>>price>>discount;
	 }
}
file.close();	 
}
void bill::invoice()
{
	system("cls");
	int order_arr[50],quan[50],c=0;
  	float amt=0,damt=0,total=0;
  	char ch;
  	cout <<"\n\n\t\t\t                  ***DEPARTMENTAL BILLING SYSTEM***\n\n";
	cout<<"\n\n\t\t\t\t +++Invoice Generate+++ ";
	file.open("Billing System.txt",ios::in);
  	if(!file)
  	{
  		cout<<"\n Database is empty.....";
	  }
	  else
	  {
	  	file.close();
	  	list();
	  	cout <<"\n===============================================";
  		cout <<"\n            PLACE YOUR ORDER";
  		cout <<"\n===============================================\n";
  	do
  		{
  			p:
  		cout <<"\n\n Enter the Product No. of the Product : ";
		cin>>order_arr[c];
		cout <<" Quantity in number : ";
		cin>>quan[c];
		c++;
		cout <<"\n Do You Want Order To  Another  Product (y/n) : ";
	    cin>>ch;
		}
	 while(ch=='y'||ch=='Y');
	      cout <<"\n\n Thank You For Placing The Order";getch();
	      system("cls");
	      cout <<"\n\n\t\t\t                  ***DEPARTMENTAL BILLING SYSTEM***\n\n\n";
		  cout <<"\n\n*************************************************INVOICE*****************************************\n";
		  cout <<"\n Pr Code. \t Pr Name\tQuantity\tPrice\t\tAmount\t  Amount after Discount\n";
	 for(int x=0;x<=c;x++)
		  {
		  file.open("Billing System.txt",ios::in);	
		  file>>  code  >>  name  >>  price  >>  discount;
		  while(!file.eof())
		  {
		  	if(code==order_arr[x])
		  	{
		  		amt=price*quan[x];
		  		damt=amt-(amt/100*discount);
		  		total+=damt;
		  		cout<<"\n "<< code<<"\t\t  "<<name<<"\t \t  "<<quan[x]<<"\t\t"<<price<<"\t\t"<<amt<<"\t\t"<<damt;
			  }	
			  file>>code>>name>>price>>discount;
			  }	
			file.close();  
		  }
		  cout <<"\n==============================================================================================="<<endl;
		  cout <<"\n\n\n\t\t\t\t\t*************"<<endl;
		  cout <<"\t\t\t\t\t Total="<<total<<"\n";
		  cout <<"\t\t\t\t\t*************"<<endl;
	  }
	  getch();
	  }
main()//main functions
{
	cout<<" \n\n\n\n\n\n\n\n\n\n\n\t\t\t\t\t\t!!!!!! WELCOME  SIR !!!!! ";
	getch();
		system("cls");
	cout <<"\n\n\n\t\t\t\t Choose a password : ";
	cin>>password;
bill b;
b.menu();	//calling global function menu()
}
