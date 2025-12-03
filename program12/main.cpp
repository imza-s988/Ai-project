
#include<iostream>
using namespace std;
float findVol(float H,float R)
{
   float volume=3.1412*R*R*H;
   return volume;
}
int main()
{
    float H,R;
    cout<<"enter height of cylinder:" ;
    cin>>H;
    cout<<"enter Radius of cylinder:" ;
    cin>>R;
    float volume=findVol( H, R);
    cout<<"the volume of cylinder is"<<volume<< endl;
     return 0;
}