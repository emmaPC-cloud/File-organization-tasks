#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    int n;
    cout << "Enter number of persons: ";
    cin >> n;

    ofstream out("persons.txt");
    string name;
    int age;

    for (int i = 0; i < n; i++)
    {
        cout << "Enter name and age: ";
        cin >> name >> age;
        out << name << " " << age << endl;
    }
    out.close();

    return 0;
}
