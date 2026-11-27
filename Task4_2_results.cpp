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
