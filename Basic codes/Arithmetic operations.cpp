#include<iostream>
using namespace std;
int main()
{
    //value allocation
    int num1,num2;
    cout<<"Enter the first value:";
    cin>>num1;
    cout<<"Enter the Second value:";
    cin>>num2;
    //arithmetic operations
    cout<<"\n***Performing arithmetic operations***"<<endl;
    cout<<"\naddition of given values:"<<num1+num2<<endl;
    cout<<"\nsubtraction of given values:"<<num1-num2<<endl;
    cout<<"\nmultiplication of given values:"<<num1*num2<<endl;
    cout<<"\nmodulo division of given values:"<<num1%num2<<endl;
    cout<<"\nDivision of given values:"<<num1/num2<<endl;
    return 0;
}