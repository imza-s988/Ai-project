#include<iostream>
using namespace std;
void checkCon(int n)
{
    if(n%2==0)
    {
        cout<<"number is even"<<endl;
    }
    else
    {
        cout<<"mumber is odd"<<endl;
    }
}
int main()
{
    int n;
    cout<<"enter a number:";
    cin>>n;
    checkCon(n);
    return 0;
}