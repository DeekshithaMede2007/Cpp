#include<iostream>
using namespace std;
int a=200;
//First namespace
namespace one
{
	string display()
	{
	 string a="deekshitha";
	 return a;	
	} 
}
//Second namespace
namespace two
{
	string display()
	{
		string n="smiley";
		return n;
	}
}
int main()
{    int a=30;
	cout<<two::display()<<" ";   //using scope resolution operator
	cout<<one::display()<<endl;  //using scope resolution operator 
	cout<<"local variable= "<<a<<endl;
	cout<<"Global variable= "<<::a;  //using scope resolution operator
	return 0;
} 
