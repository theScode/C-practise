#include<iostream>
using namespace std;

class base{
	public:
		virtual void display()
		{
			cout<<"\nbase display";
		}
		virtual~base()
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

int main()
{
	int ch;
	base *ptr;
	ptr=new derived;
	ptr->display();
	delete ptr;
}
