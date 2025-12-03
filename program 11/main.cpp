#include<iostream>
using namespace std;
int calculateAvg(int a,int b)
{
    int average=a+b/2;
    return average;
}
int main()
{
    int a=4,b=4;
    int average= calculateAvg(a,b);
    cout<<"the average of two numbers is:"<<average<< endl;
    return 0;
}



