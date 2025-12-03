#include<iostream>
using namespace std;

int calculateAgemon(int years)
{
   int age_month=years * 12;
   return age_month;
}


int main()
{
    int years,age;
    cout<<"enter age in years";
    cin>>years;
    int age_month=calculateAgemon(years);
    cout<<"age in  years are:"<<years<< endl;
    cout<<"age in months are:"<<age_month<< endl;
    return 0;
}