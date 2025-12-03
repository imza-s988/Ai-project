#include<iostream>
using namespace std;
int calculateT(int marks1,int marks2,int marks3,int marks4,int marks5)
{
    int total=marks1+marks2+marks3+marks4+marks5;
    return total;
}
float calculateAvg(int total)
{
    float average=total/5.0;
    return average;
}
int main()
{
    int marks1, marks2, marks3, marks4, marks5;
    cout<<"enter marks in subject1:"<<endl;
    cin>>marks1;
    cout<<"enter marks in subject2:"<<endl;
    cin>>marks2;
    cout<<"enter marks in subject3:"<<endl;
    cin>>marks3;
    cout<<"enter marks in subject4:"<<endl;
    cin>>marks4;
    cout<<"enter marks in subject5:"<<endl;
    cin>>marks5;
    int total= calculateT( marks1, marks2, marks3, marks4, marks5);
    float average=calculateAvg(total);
    cout<<"total is "<<total<<endl;
    cout<<"average is "<<average<<endl;
    return 0;
}
