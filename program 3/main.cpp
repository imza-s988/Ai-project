#include<iostream>
using namespace std;
int main()
{
    int a=22,b=78,temp;
    cout<<"Before interchanging"<<endl;;
    cout<<"a is: "<<a<< "and b is:"<<b<< endl;
    temp=a;
    a=b;
    b=temp;
    cout<<"After interchanging"<<endl;
    cout<<"a is: "<<a<< "and b is:"<<b<< endl;
    return 0;
}