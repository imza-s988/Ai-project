#include<iostream>
using namespace std;
float findArea(float R)
{
   float area=3.1412*R*R;
   return area;
}
int main()
{
    float R;
    
    cout<<"enter Radius of cylinder:" ;
    cin>>R;
    float area=findArea( R);
    cout<<"the area of circle is"<<area<< endl;
     return 0;
}