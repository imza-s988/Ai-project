#include <iostream>
using namespace std;
void checkVal(int n)
{
    if(n>100){
        cout<<"The value of n is greater than 100"<<endl;
    }
    
}

int main()
{
    int n;
    cout<<"enter the value of n"<<endl;
    cin>>n;
    checkVal(n);

    return 0;
}