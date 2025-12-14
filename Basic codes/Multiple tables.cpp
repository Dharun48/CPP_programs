#include <iostream>
using namespace std;
int main()
{
 int a,b,c;
 cout<<"Enter the table:";
 cin>>a;
 cout<<"Enter the times of table:";
 cin>>b;
 while(b!=0)
 {
     int c=b*a;
   cout<<b<<"*"<<a<<"="<<c<<endl;
  b--;
 }
  
  return 9;
}