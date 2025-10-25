#include<iostream>
using namespace std;

class base{
	public:
		virtual void display()
		{
			cout<<"\nbase display";
		}
		virtual~base()     //here if virtual not written then no destructor chaining occurs
		{
			cout<<"\nbase dest\n";
		}
};

class derived: public base{
	public:
		void display()
		{
			cout<<"\nderived display";
		}
		~derived()
		{
			cout<<"\nderived dest";
		}
};

class derived1: public derived{
	public:
		void display()
		{
			cout<<"\nderived1 display";
		}
		~derived1()
		{
			cout<<"\nderived1 dest";
		}
};

int main()
{
	int ch;
	base *ptr;
	ptr=new derived1;
	ptr->display();
	delete ptr;
	return 0;
}
