#include<iostream>
using namespace std;
class Rectangle
{
	private:
		int length;
		int breadth;
	public:
		Rectangle(int l,int b){    //Constructor
			length=l;
			breadth=b;
		}
		void area()
		{
			cout<<"Area of rectangle= "<<length*breadth;
		}
};
int main()
{
	int l,b;
	cout<<"Enter length and breadth of a rectangle: ";
	cin>>l>>b;
	Rectangle r(l,b);    //Object creation
	r.area();    //function call
	return 0;
}
