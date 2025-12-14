
#include <iostream>
using namespace std;
int main()
{
    int x,y;
    cout<<"Enter the quadrant values(x & y):";
    cin>>x>>y;
    if(x>=0&&y>=0)
    {
        cout<<"It is a first Quadrant";
    }
    else if(x<=0&&y>=0)
    {
        cout<<"It is a Second Quadrant";
    }
    else if(x<=0&&y<=0)
    {
        cout<<"It is a Third Quadrant";
    }
   else if(x>=0&&y<=0)
    {
        cout<<"It is a fourth Quadrant";
    }
    else
    {
        cout<<"Enter a proper value";
    }
    return 0;
}