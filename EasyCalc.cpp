#include<iostream>
#include<iomanip>
#include <cmath> 
using namespace std;

//program of a calculator(Task 2)
//Used ASCII art

int main()
{
    double a,b;
    int ch=0;
    char op;
    cout<<"\n---Welcome to EasyCalc---\n\n _____________________\n|  _________________  |\n";
    cout<<"| | JO           0. | |\n| |_________________| |\n|  ___ ___ ___   ___  |\n";
    cout<<"| | 7 | 8 | 9 | | + | |\n| |___|___|___| |___| |\n| | 4 | 5 | 6 | | - | |\n";
    cout<<"| |___|___|___| |___| |\n| | 1 | 2 | 3 | | x | |\n| |___|___|___| |___| |\n";
    cout<<"| | . | 0 | = | |/ %| |\n| |___|___|___| |___| |\n|_____________________|\n";
    do
    {
    cout<<"\nEnter 1st Number : ";
    cin>>a;
    cout<<"Enter 2nd Number : ";
    cin>>b;
    cout<<"Enter operator(+ ,- ,* ,/ ,% ) : ";
    cin>>op;

    if(op=='+')
    cout<<a<<" + "<<b<<" = "<<fixed<<setprecision(5)<<a+b;

    else if(op=='-')
    cout<<a<<" - "<<b<<" = "<<fixed<<setprecision(5)<<a-b;

    else if(op=='*')
    cout<<a<<" * "<<b<<" = "<<fixed<<setprecision(5)<<a*b;

    else if(op=='%')
    {
        if (b != 0.0) 
        {
            double result = fmod(a, b);
            cout << a << " % " << b << " = " << fixed << setprecision(5) << result;
        }
        else 
        cout << "Denominator can't be zero.";
    }

    else if(op=='/')
    {
        if(b!=0.0)
        cout<<a<<" / "<<b<<" = "<<fixed<<setprecision(5)<<a/b;
        else
        cout<<"Denominator can't be zero.";
    }

    else
    cout<<"Invalid operator.";

    cout<<"\nEnter 0 to continue : ";
    cin>>ch;
    }while(ch==0);
    return 0;
}