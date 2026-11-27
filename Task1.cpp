#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    string fullName;
    int id;
    float grade;

    cout << "Enter student full name: ";
    getline(cin, fullName);

    cout << "Enter student ID: ";
    cin >> id;

    cout << "Enter student grade: ";
    cin >> grade;

    ofstream myfile;
    myfile.open("Student.txt");

    if (!myfile.is_open())
    {
        cout << "Error, file is not opened";
    }
    else
    {
        myfile << "Full Name: " << fullName << endl;
        myfile << "ID: " << id << endl;
        myfile << "Grade: " << grade << endl;

        cout << "File opened and data written successfully";
    }

    myfile.close();
    return 0;
}
