#include<iostream>
using namespace std;
int ageinMon(int years)
{
  int months = years*12;
  return months;
}
int ageinDay(int years)
{
  int days = years*365;
  return days;
}
int main()
{
    int years;
    cout<<"Enter age in years:" ;
    cin>>years;
    int months= ageinMon( years);
    int days=ageinDay( years);
    cout<<"age in months:"<<months<< endl;
    cout<<"age in days:"<<days<< endl;
    return 0;
}