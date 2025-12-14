#include <iostream>
using namespace std;
int main()
{
    int num;
    cout<<"Enter a number(between 10 and 99):";
    cin>>num;
    //seperation of the two digit integer
   if(num>=10&&num<=99)
   {
    int a=num/10;
    int b=num%10;
    cout<<"The sum of the two digits are:"<<a+b;
    }   
    else
    {
        cout<<"Enter a valid number";     
    }
}