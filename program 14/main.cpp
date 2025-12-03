#include<iostream>
using namespace std;
float milimtoInches(float millimeters)
{
    float inches=millimeters/25.4;
    
    return inches;
}
 int main(){
      float inches,millimeters;
      cout<<"enter lenght in millimeters";
      cin>>inches;
      inches=milimtoInches( millimeters);
      cout<<"THE LENGTH IN MILLIMETERS IS"<<millimeters<< "into inches"<<inches<< endl;
      return 0;
}
 