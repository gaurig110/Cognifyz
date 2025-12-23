#include<iostream>
#include<string>
using namespace std;
//program to reverse a string(Task 1)

int main()
{
    string str,rev;
    char temp;
    cout<<"\n---Welcome to RevString---\n\nEnter a string to reverse : ";
    getline(cin,str);
    rev=str;
    for(int i=0,j=rev.length()-1;i<j;i++,j--)
    {
        temp=rev[j];
        rev[j]=rev[i];
        rev[i]=temp;
    }
    cout<<"After reversing - \n"<<rev;
    return 0;
}