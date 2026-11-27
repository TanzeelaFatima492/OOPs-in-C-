#include<iostream>
#include<fstream>
#include<string>
using namespace std;
class first
{
	private:
		int name;
		string date;
		public:
			int hello;
			first()
						{
				cout << "Ho gya " << endl;
					ifstream feed ("feedback.txt");
		    }
};
class second
{
	private:
		int name;
		string date;
		public:
			int h;
			~ second()
			{
				cout << "kyal hal hai " << endl;
					ifstream annu ("announcement.txt");
		    }
};
int main()
{
	first obj;
	second obj2;
	return 0;
}
