#include<iostream>
using namespace std;
int calculateTotal(int pf,int ic,int cg)
{
    int total=pf+ic+cg;
    return total;
}
float calculateAvg(int total)
{
    float average=total/3.0;
    return average;
}
int main()
{
    int pf,ic,cg;
    int roll_no;
    cout<<"enter roll no of student";
    cin>>roll_no;
    cout<<"enter marks in pf";
    cin>>pf;
    cout<<"enter marks in ic";
    cin>>ic;
    cout<<"enter marks in cg";
    cin>>cg;
    int total=calculateTotal(pf,ic,cg);
    float average=calculateAvg(total);
    cout<<"the total is :"<<total;
    cout<<"the average is:"<<average;
    return 0;
}