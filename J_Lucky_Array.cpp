#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    sort(a,a+n);
    int count=0;
    for(int i=0;i<n;i++)
    {
        if(a[i]==a[0])
        {
           count++;
        }
    }
    
        if(count%2==0)
        {
            cout<<"Unlucky"<<endl;
        }
        else
        {
            cout<<"Lucky"<<endl;
        }
    
    return 0;
}