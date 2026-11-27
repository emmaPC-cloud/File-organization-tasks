#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    string fruit;

    ifstream in("fruit.txt");
    if (in.is_open())
    {
        while (getline(in, fruit))
        {
            cout << fruit << endl;
        }
        in.close();
    }
    else
    {
        cout << "Error opening file for reading!" << endl;
    }

    ofstream out("fruit.txt", ios::app);
    if (out.is_open())
    {
        out << endl << "Fresh Fruits";
        out.close();
    }
    else
    {
        cout << "Error opening file for writing!" << endl;
    }

    return 0;
}
