
#include <iostream>
using namespace std;
int convertTosecond(int hours,int min,int sec)
{
    return(hours*3600)+(min*60)+sec;
}

int main()
{
    int hours,min,sec;
    cout<<"Enter time in hours,min,sec:";
    cin>>hours>>min>>sec;
    int totalseconds=convertTosecond(hours, min, sec);
    cout<<"Total seconds are:"<<totalseconds<<endl;

    return 0;
}