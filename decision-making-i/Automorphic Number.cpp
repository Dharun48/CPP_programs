#include<iostream>
using namespace std;
int main()
{
    int a,b,c;
    cout<<"Enter a number:";
    cin>>a;
    b=a*a;
    c=b%10;
    if(a==c)
    {
        cout<<"Automorphic Number";
    }
    else
    {
       cout<<"Not Automorphic Number" ;
    }
}
