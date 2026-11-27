#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    char name[20];
    int id;
    float grade;
    char delim = '$';
    char choice;

    ofstream out("students.txt", ios::app);

    do
    {
        cout << "Enter student name: ";
        cin.getline(name, 20);

        cout << "Enter student ID: ";
        cin >> id;

        cout << "Enter student grade: ";
        cin >> grade;

        out << name << ", " << id << ", " << grade << " " << delim << endl;

        cout << "Do you want to add another record? (y/n): ";
        cin >> choice;
        cin.ignore();

    } while (choice == 'y' || choice == 'Y');

    out.close();

    return 0;
}
