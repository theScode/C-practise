#include<iostream>
using namespace std;

class base{
	public:
		void display()
		{
			cout<<"\nDISPLAY BASE IS CALLED\n";
		}
};

class derived:public base{
public:
		void display2()
		{
			cout<<"\nDISPLAY OF DERIVED CLASS IS CALLED\n";
		}
};

int main()
{
	derived *ptr;
	base b1;
	derived d1;
//	ptr=&b1;   not possible
	ptr->display2();
	return 0;
}
