#include <iostream>
#include <string.h>
using namespace std;

class student{
    public:
    string name;
    string usn;
    string brach;
    char section;
    int marks1, marks2, marks3 , marks4;
    int totalmarks;
    float percentage;

    void printstudentinfo(){
        cout<< "student Deatials are as follows: \n";
        cout<<"Name: "<<name<<"\nUSN: "<<usn<<"\nBranch: "<<brach<<"\nSection: "<<section<<"\n";

    }
    void printmarksInfo(){
        cout<<"you've scored:\n";
        cout << marks1 << " marks in physcics\n";
        cout << marks2 << " marks in chemistry\n";
        cout << marks3 << " marks in mathematics\n";
        cout << marks4 << " marks in computer science\n"; 
    }
    void printResults(){
        totalmarks = marks1 + marks2 + marks3 + marks4;
        percentage = (totalmarks/400.0)*100;
        cout<<"your total marks are: "<<totalmarks<<"\n";
        cout<<"your percentage is: "<<percentage<<"%\n";
    }

};

int main(){
    student std1;
    std1.name = "Yashwanth";
    std1.usn = "1CE25CS199";        
    std1.brach = "Computer Science";
    std1.section = 'C';
    std1.marks1 = 85;
    std1.marks2 = 90;
    std1.marks3 = 88;
    std1.marks4 = 92;

    std1.printstudentinfo();
    std1.printmarksInfo();
    std1.printResults();

}