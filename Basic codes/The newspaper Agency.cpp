#include<iostream>
using namespace std;
int main()
{
    int w,x,y;
    cout<<"Enter the number of copies sold:";
    cin>>w;
    cout<<"Enter the amount a copy is sold:";
    cin>>x;
    cout<<"Enter the amount taken to make per copy:";
    cin>>y;
    int cost=x-y;
    int profit=w*cost;
    cout<<"after storage fee total profit:"<<profit-100;
}