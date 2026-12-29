#include<iostream>
#include<algorithm>
using namespace std;
int main()
{

    int a,b;
    cin>>a>>b;
    cout<<max(a,b)<<endl;
    cout<<min(a,b)<<endl;
    cout<<max({3,7,9,0,6,8,1})<<endl;
    cout<<min({3,7,9,0,6,8,1})<<endl;
    return 0;
}