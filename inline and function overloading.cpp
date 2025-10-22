#include<iostream>
using namespace std;
inline int big(int a,int b)     //Inline function
{
	return (a>b?a:b);
}
int main()
{
	int a,b,res;
	
	res=big(10,20);     //Inline function call
	cout<<"Biggestvalue= "<<res;
	return 0;
}
