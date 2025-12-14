
#include <iostream>
using namespace std;
int main()
{
    int a,b;//square length and cricle radius
    cout<<"Enter the radius of the cricle:";
    cin>>a;
    cout<<"Enter the length of the square:";
    cin>>b;
    int c;
    c=a*2;
    if(c<=b)
    {
        cout<<"circle can be inside a square";
    }
    else
    {
         cout<<"circle cannot be inside a Square";
    }
    return 0;
}