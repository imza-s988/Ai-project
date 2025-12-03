#include<iostream>
using namespace std;
int main()
{
    float number=1.908;
    int integral=(int)number;
    float fractional=number-integral;
    cout<<"number is "<<number<< endl;
    cout<<"integral part is:"<<integral<< endl;
    cout<<"fractional part is:"<<fractional<< endl;
    return 0;
}