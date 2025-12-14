#include<iostream>
using namespace std;
int main()
{
    int stu,tem;
    cout<<"Enter the number of students:";
    cin>>stu;
    cout<<"Enter the number of teams:";
    cin>>tem;
    int team,assit;
    team=stu/tem;
    assit=stu%tem;
    cout<<"Number of Students in a taeam:"<<team<<endl;
    cout<<"Number of students left:"<<assit;
}