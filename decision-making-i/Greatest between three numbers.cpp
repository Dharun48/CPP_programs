
#include <iostream>
using namespace std;
int main()
{
   int a,b,c;//The three integers
   cout<<"Enter any three numbers:";
   cin>>a>>b>>c;
   if(a>b&&a>c)
{
    cout<< a<<" is the greaster number";
}
   else if(b>a&&b>c)
{
    cout<< a<<" is the greaster number";
}
else
{
  cout<< c<<" is the greast number";   
}

    return 0;
}