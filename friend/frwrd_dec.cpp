#include<iostream>
using namespace std;

class hii;
class demo{
	int a,b;
	public: void getdata(){
	cout<<"\nENTER A AND B:"<<endl;
	cin>>a>>b;
}
	friend int sum(demo,hii);
};

class hii{
	int c,d;
	public: void getdata(){
	cout<<"\nENTER c AND d:"<<endl;
	cin>>c>>d;
}
	friend int sum(demo,hii);
};

int sum(demo obj,hii obj1)
{
	return (obj.a+obj1.c);
}

int main()
{
	int sum1;
	demo d1;
	hii h1;
	h1.getdata();
	d1.getdata();
	sum1=sum(d1,h1);
	cout<<sum1<<endl;
}
