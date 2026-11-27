#include <iostream>
#include <fstream>
#include <string>
using namespace std;
void displayMatchingLines(ifstream& file, const string& searchQuery)
{
    string line;
    int count = 0;
    while (getline(file, line))
	 {
        if (line.find(searchQuery) != string::npos)
		 {
            // Display ten lines before the matching line
            for (int i = count - 10; i < count; i++)
			 {
                if (i >= 0)
				 {
                    file.clear();
                    file.seekg(ios::beg);
                    for (int j = 0; j <= i; j++)
					 {
                        getline(file, line);
                    }
                    cout << line << std::endl;
                }
            }

            cout << line << endl; // Display the matching line

            // Display ten lines after the matching line
            for (int i = count + 1; i <= count + 10; i++) 
			{
                file.clear();
                file.seekg(ios::beg);
                for (int j = 0; j <= i; j++) 
				{
                    getline(file, line);
                }
                cout << line << std::endl;
            }
        }
        count++;
    }
}

int main()
 {
    ifstream file("signup information.txt"); // Replace "file.txt" with your file path
    string searchQuery;
	string nickname; // Replace "search query" with your query
    cout << "Entetr a data for search:";
     cin >> nickname;
     searchQuery =nickname;
    if (file.is_open()) 
	{
        displayMatchingLines(file, searchQuery);
        file.close();
    }
    else
	 {
        cout << "Unable to open the file." << std::endl;
    }

    return 0;
}
