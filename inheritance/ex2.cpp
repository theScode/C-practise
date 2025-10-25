#include<iostream>
using namespace std;

class shape{
	public:
	virtual	void area()=0;
};

class square:public shape{
	int side;
	public:
			void area()
			{
				int area;
				area=side*side;
				cout<<"\narea="<<area<<endl;
			}
			void input()
			{
				cout<<"side="<<endl;
				cin>>side;
			}
};

class rect:public shape{
	int l,b;
		public:
			void area()
			{
				int area;
				area=l*b;
				cout<<"\narea="<<area<<endl;
			}
			void input()
			{
				cout<<"l="<<endl;
				cin>>l;
				cout<<"b="<<endl;
				cin>>b;
			}
};

int main()
{
	int ch;
	shape *ptr;
	square s1;
	s1.input();
	rect r1;
	r1.input();
	cout<<"\nchoose option\n";
	cin>>ch;
	switch(ch)
	{
		case 1: ptr=&s1;
			break;
		case 2: ptr=&r1;
			break;
	}
	ptr->area();
	return 0;
}
