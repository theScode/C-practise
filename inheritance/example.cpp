#include<iostream>
using namespace std;

class a{
	public:int i;
	a(){
		i=1;
	}
};

class b:public virtual a{
	public:int j;
};
class c:public virtual a{
	public :int k;
};
class d:public b,c{
	public: int sum;
};

int main()
{
	d obj;
	cout<<obj.i;
	
}
