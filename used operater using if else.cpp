#include <iostream>
using namespace std;
int main()
{
    double a,b,c;
    char op;
    cout<<"Enter First number:";
    cin>>a;
    cout<<"Enter an operator (+,-,/,*) :";
    cin>>op;
    cout<<"Enter second number:";
    cin>>b;
    if (op=='+')
    cout<<" Sum of Two integer = "<<a+b<<endl;
    else if (op=='-')
    cout<<" Substract of two integer = "<<a-b<<endl;
    else if (op=='*')
    cout<<" Multiply of Two integer = "<<a*b<<endl;
    else if (op=='/')
    cout<<" Division of Two integer = "<<a/b<<endl;
    else
    cout<<" You Entered Invaled Operator ";
    return 0;
}