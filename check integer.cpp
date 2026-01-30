#include<iostream>
using namespace std;
int main()
{
	int a;
	cout<<" Enter an Integer "<<endl;
	cin>>a;
	if(a>0)
	cout<<" You enterd positive number "<<endl;
	if(a<0)
	cout<<" You entered negative number "<<endl;
	if(a%2==0)
	cout<<" You entered Even Number "<<endl;
	if(a%2!=0)
	cout<<" You entered Odd number "<<endl;
	return 0;
	
}