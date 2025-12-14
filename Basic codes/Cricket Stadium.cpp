#include<iostream>
using namespace std;
int main()
{
    int lth,bth;//getting values
    cout <<"Enter the length of the ground:";
    cin>>lth;
    cout<<"Enter the breath of the ground:";
    cin>>bth;
    cout<<"\nThe total length of rope needed:"<<2*(lth+bth)<<endl;
    cout<<"\nThe total area of carpet needed:"<<lth*bth<<endl;
    return 0;
}