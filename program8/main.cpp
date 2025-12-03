#include<iostream>
using namespace std;

float Celciustofah(float fah)
{
   float C=(5.0/9.0)*(fah-32);
    return C;
}

int main()
{
    float fahren;
    cout<<"enter temperature in fahrenheit";
    cin>>fahren;
    float C=Celciustofah(fahren);
    cout<<"temperature in celcius"<<C<< endl;
    return 0;
}