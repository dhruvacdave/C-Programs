#include <iostream>
#include<cstring>
using namespace std;

class Student
{
    public:
        int id;
        char name[20];
};
int main()
{
    Student s1;
    
    cout << "Enter Student ID :"<< endl;
    cin >> s1.id;
    cout << "Enter Student Name : "<< endl;
    cin >> s1.name;

    return 0;
}