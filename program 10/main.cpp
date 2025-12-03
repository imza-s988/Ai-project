#include<iostream>
using namespace std;
float milestoKilo(float miles)
{
    float kilometers;
    kilometers=miles*1.609;
    return kilometers;
}
 int main(){
      float miles=2.5,kilometers;
      kilometers=milestoKilo(miles);
      cout<<"2.5 miles into kilometers is :"<<kilometers<< endl;
      return 0;
}
 
 
