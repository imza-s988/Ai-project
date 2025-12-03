#include<iostream>
using namespace std;
int calculateS(int vi,int t)
{
    int s=vi*t;
    return s;
}
int main()
{
    int vi,t;
    cout<<"the initial velocity is :" ;
    cin>>vi;
    cout<<"Enter time is:" ;
    cin>>t ;
   int s= calculateS(vi,t);
    cout<<"the displacement is:"<<s<< endl;
    return 0;
}