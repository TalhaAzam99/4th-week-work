#include<iostream>
using namespace std;
int main()
{
	int a;
	cout<<" Enter an unit Consumed "<<endl;
	cin>>a;
	if(a<=100)
	cout<<" Rs 10 Per unit "<<endl<<"Your Electricity bill  "<<a*10<<endl;
	else if (a>=101 && a<=200)
	cout<<" Rs 15 per unit "<<endl<<"Your Electricity bill  "<<a*15<<endl;
	else
	cout<<" Rs 20 per unit "<<endl<<"Your Electricity bill  "<<a*20<<endl;
	return 0;
}