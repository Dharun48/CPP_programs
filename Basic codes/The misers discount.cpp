
#include <iostream>
#include<iomanip>
using namespace std;
int main()
{
    float item1,item2;//price of item1&item2
    int dis;//Discout value
    cout<<"Enter the price of item 1:";
    cin>>item1;
    cout<<fixed<<setprecision(2)<<item1<<endl;
    cout<<"Enter the price of item 2:";
    cin>>item2;
    cout<<fixed<<setprecision(2)<<item1<<endl;
    cout<<"Enter the discount(%):";
    cin>>dis;
    float tamt,d,samt;//value of total amount,discout price and saved amount
    tamt=item1+item2;
    cout<<"Total amount:";
    cout<<fixed<<setprecision(2)<<tamt<<endl;
    d=(tamt-((dis*tamt)/100));
    cout<<"Discount amount:";
    cout<<fixed<<setprecision(2)<<d<<endl;
    samt=tamt-d;
     cout<<"Saved amount:";
    cout<<fixed<<setprecision(2)<<samt<<endl;
    
    
    
    
    
    
}