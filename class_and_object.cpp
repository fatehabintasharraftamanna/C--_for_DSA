#include<bits/stdc++.h>
using namespace std;
class Student{
    public:
    char name[100];
    int age;
    int id;
    float cgpa;
};

int main()
{
    Student a,b;
    cin.getline(a.name,100);
    cin>>a.age>>a.id>>a.cgpa;
    cin.ignore();
    cin.getline(b.name,100);
    cin>>b.age>>b.id>>b.cgpa;
    cout<<"Name:"<<a.name<<endl;
    cout<<"age:"<<a.age<<endl;
    cout<<"id:"<<a.id<<endl;
    cout<<"cgpa:"<<a.cgpa<<endl;
    cout<<"Name:"<<b.name<<endl;
    cout<<"age:"<<b.age<<endl;
    cout<<"id:"<<b.id<<endl;
    cout<<"cgpa:"<<b.cgpa<<endl;


    
    return 0;
}