#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
int x1,y1,x2,y2,x3,y3;//location of the muskiters
  cout<<"Enter the location(X and Y):";
  cin>>x1>>y1;
  cout<<"Enter the location(X and Y):";
  cin>>x2>>y2;
  cout<<"Enter the location(X and Y):";
  cin>>x3>>y3;
  float x4,y4;//finding the equidistant
  x4=(float)(x1,x2,x3)/3;
  y4=(float)(y1,y2,y3)/3;
  cout<<"The equidistant position "<<endl;
  cout<<fixed<<setprecision(1)<<x4<<endl;
  cout<<fixed<<setprecision(1)<<y4;
}