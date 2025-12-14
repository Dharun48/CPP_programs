
#include <iostream>
using namespace std;
int main()
{
    int weight,adult,child;//weight initlization
    cout<<"The weight the boat can handle:";
    cin>>weight;
    cout<<"number of adults:";
    cin>>adult;
    cout<<"number of children:";
    cin>>child;
    int a,b,c;
    a=adult*75;
    b=child*30;
    c=a+b;
    if(weight>c)
    {
        cout<<"Boat is stable";
    }
    else
    {
        cout<<"Boat will drow";
    }

    return 0;
}