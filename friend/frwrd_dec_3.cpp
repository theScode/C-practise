#include<iostream>
using namespace std;

class demo;
class hii;

class heyy{
	public:
		int sum(demo,hii);
};

class demo{
	int a,b;
	public: void getdata(){
	cout<<"\nENTER A AND B:"<<endl;
	cin>>a>>b;
}
	friend int heyy:: sum(demo,hii);
};

class hii{
	int c,d;
	public: void getdata(){
	cout<<"\nENTER c AND d:"<<endl;
	cin>>c>>d;
}
	friend int heyy:: sum(demo,hii);
};


int heyy::sum(demo obj,hii obj1){   //this friend function must not  be made iniline 
	return (obj.a+obj1.c);
}


int main()
{
	int sum1;
	demo d1;
	hii h1;
	heyy he1;
	h1.getdata();
	d1.getdata();
	sum1=he1.sum(d1,h1);
	cout<<sum1<<endl;
}
