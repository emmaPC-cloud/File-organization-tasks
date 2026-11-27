#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

struct Person
{
    string name;
    int age;
};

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

    ifstream in("persons.txt");
    vector<Person> v;
    Person p;

    while (in >> p.name >> p.age)
    {
        v.push_back(p);
    }
    in.close();

    if (v.size() > 0)
    {
        Person youngest = v[0];
        Person oldest = v[0];

        for (int i = 1; i < v.size(); i++)
        {
            if (v[i].age < youngest.age)
            {
                youngest = v[i];
            }
            if (v[i].age > oldest.age)
            {
                oldest = v[i];
            }
        }

        ofstream res("results.txt");
        res << "Youngest Person: " << youngest.name << " " << youngest.age << endl;
        res << "Oldest Person: " << oldest.name << " " << oldest.age << endl;
        res.close();
    }

    return 0;
}
