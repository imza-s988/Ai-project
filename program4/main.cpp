#include<iostream>
using namespace std;

int calculateMon(int years)
{
   int months=years * 12;
   return months;
}


int main()
{
    int years;
    cout<<"enter number of years";
    cin>>years;
    int months=calculateMon(years);
    cout<<"number of years are:"<<years<< endl;
    cout<<"number of months are:"<<months<< endl;
    return 0;
}