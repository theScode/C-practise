#include<iostream>
using namespace std;
class demo;

class heyy{
	public:
		int sum(demo);
};


class demo{
	int a,b;
	public: void getdata(){
	cout<<"\nENTER A AND B:"<<endl;
	cin>>a>>b;
}
	friend int heyy::sum(demo);
};

int heyy::sum(demo obj){
	return (obj.a+obj.b);
}

int main()
{
	int sum1;
	demo d1;
	heyy h1;
	d1.getdata();
	sum1=h1.sum(d1);
	cout<<sum1<<endl;
}
