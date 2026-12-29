#include<bits/stdc++.h>
using namespace std; 
class Student
{
    public:
    int cls;
    int roll;
    double gpa;
   Student(int cls,int roll,double gpa)
   {
    this->cls=cls;
    this->roll=roll;
    this->gpa=gpa;
   }

};
int main()
{
    Student S(10,3,3.5);
    cout<<S.cls<<" "<<S.roll<<" "<<S.gpa<<endl;
    return 0;
}