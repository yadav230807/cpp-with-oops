#include<iostream>
#include<string.h>

using namespace std;

int main()
{
    string name;
    int age;
    string branch;
    int sem;
    char section;

    cout<<"Enter your first name: ";
    cin>>name;
    cout<<"Enter your age: ";
    cin>>age;
    cout<<"Enter your academic details: \n";
    cout<<"enter your branch,sem,section: ";
    cin>>branch>>sem>>section;
    cout<<"your deatials are as follows: \n";
    cout<<"Name: "<<name<<"\nAge: "<<age<<"\nBranch: "<<branch<<"\nSemester: "<<sem<<"\nSection: "<<section;
}