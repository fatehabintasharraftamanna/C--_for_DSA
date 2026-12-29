#include<bits/stdc++.h>
using namespace std;
class Student
{
    public:
    string name;
    int age;
    int marks;
};
int main()
{
    int n;
    cin>>n;
    Student a[n];
    for(int i=0;i<n;i++)
    {
        cin>>a[i].name>>a[i].age>>a[i].marks;
    }
    Student min;
    min.marks=INT_MAX;
    for(int i=0;i<n;i++)
    {
        if(a[i].marks<min.marks)
        {
            min=a[i];
        }
    }

    cout<<min.name<<" "<<min.age<<" "<<min.marks<<endl;

    return 0;
}