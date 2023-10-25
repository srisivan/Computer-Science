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
        Person(string, int);
        
        bool check_validity();
        int display();
};

Person::Person(string user_name, int user_age)
{
    name = user_name;
    age = user_age;
}

bool Person::check_validity()
{
    if (age <= 0)
        return false;
        
    for (int i = 0; i < name.length(); i++)
    {
        if (((name[i] >= 65) && (name[i] <= 90)) || ((name[i] >= 97) && (name[i] <= 122)))
            continue;
        else
            return false;
    }
    return true;
}

int Person::display()
{
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    
    return 0;
}

int main()
{
   char name[50];
   int age  = 0;
   
   cin >> name;
   cin >> age;
   
   Person A(name, age);
   
    if (A.check_validity())
       A.display();
    else
        cout << "Invalid" << endl;
    
    return 0;
    
}
