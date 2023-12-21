/*

Write a class named "Person" with a constructor that takes in a name and age as arguments. The constructor should initialize the object's name and age properties. Write a test case to verify that the constructor works correctly. 

Sample input:

John
25

Sample output:

Name: John
Age: 25

Sample input

Sa$
24

Sample output:

Invalid

Sample input 3

Bob
-23

Sample output

Invalid

*/


#include <iostream>
#include <string>

using namespace std;

class Person
{
    private:
        string name;
        int age;

    public:
        Person() {}
        Person(string x, int y): name(x), age(y) {}

        bool is_valid()
        {
            if (age < 0)
                return false;

            for (int i = 0; i < name.length(); i++)
            {
                if (((name[i] >= 65) && (name[i] <= 90)) || (name[i] >= 97) && (name[i] <= 122))
                    continue;
                else
                {
                    return false;
                }
            }

            return true;
        }

};


int main()
{
    string name;
    int age = 0;

    cin >> name;
    cin >> age;

     Person P1(name, age);

    if (P1.is_valid())
        cout << "Valid." << endl;
    else
        cout << "Invalid." << endl;

    return 0;
}
