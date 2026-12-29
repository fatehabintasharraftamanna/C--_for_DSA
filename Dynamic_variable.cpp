// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int x=10;
//     int *p=new int;
//     *p=100;
//     cout<<x<<" "<<*p<<endl;
//     return 0;
// } //static variable 
#include<bits/stdc++.h>
using namespace std;
int *p;
int fun()
{
    int x=10;
    p = &x;
     cout<<"Fun->"<<*p<<endl;
    return x;
}
int main()
{
    fun();
    cout<<"Main->"<<*p<<endl;
    return 0;
}