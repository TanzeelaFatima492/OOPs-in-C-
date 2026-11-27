#include<iostream>
#include <fstream>
#include<vector>
using namespace std;
int main()
{
	ifstream file("feedbacker.txt");
	string line;
	vector<string> matchingLines;
	{
	string searchdata ;
	cout << "Enter data :";
	cin >> searchdata;
	//search for data
	while(getline(file,line))
	{
		if(line.find(searchdata)!=string::npos);
		{
			matchingLines.push_back(line);
			for(int i=0;i,10;i++)
			{
				if(getline(file,line))
				matchingLines.push_back(line);
			}
		}
	}
	//display for data
	if(!matchingLines.empty())
	{
	cout << "MAtching data and next ten lines" << endl;
	for(vector<string>::cons_iterator it= matchingLines.begin();it!=matchingLines.end();++it)
	{
		cout <<  *it << endl;//matchingLine << endl;
	}
	}
	return 0;
	}
}
