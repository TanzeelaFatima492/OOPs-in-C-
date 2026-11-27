#include <iostream>
#include <fstream>
#include <string>
using namespace std;
struct Record 
{
     string date;
     string topic;
     string speaker;
};
void displayRecord(const Record& record) {
     cout << "Date: " << record.date <<  endl;
     cout << "Topic: " << record.topic <<  endl;
     cout << "Speaker: " << record.speaker <<  endl;
     cout <<  endl;
}
int main() 
{
     ifstream inputFile("parliament.txt");
    inputFile.open("parliament.txt"); // Open the file for reading

    if (!inputFile)
	 {
         cout << "Error opening input file!" <<  endl;
        return 1;
    }

    const int MAX_RECORDS = 250; // Maximum number of records
    Record records[MAX_RECORDS]; // Array to store the records
    int numRecords = 0; // Count of records read

     string line;
     string delimiter = ";";

    while (getline(inputFile, line) && numRecords < MAX_RECORDS) {
        size_t pos = 0;
         string token;
        int field = 0;

        Record record;

        // Split the line into fields using a delimiter
        while ((pos = line.find(delimiter)) !=  string::npos) {
            token = line.substr(0, pos);
            switch (field) {
                case 0:
                    record.date = token;
                    break;
                case 1:
                    record.topic = token;
                    break;
                case 2:
                    record.speaker = token;
                    break;
            }
            line.erase(0, pos + delimiter.length());
            field++;
        }

        records[numRecords] = record;
        numRecords++;
    }

    inputFile.close(); // Close the file

    // Display all the records
    for (int i = 0; i < numRecords; i++) {
        displayRecord(records[i]);
    }

    return 0;
}

