#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    ofstream out("welcome.txt");
    out << "Hello Everybody";
    out.seekp(-4, ios::end);
    out << "one ";
    out.close();

    return 0;
}
