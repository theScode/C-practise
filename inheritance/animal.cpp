#include<iostream>               //inheritance
using namespace std;

class animal{
	int legs;
	bool tail;
	public: 
		animal()
		{
			legs=4;
			tail=true;
		}
		void speak(){
		cout<<"\nyes can speak\n";
	}
	void walk(){
		cout<<"\nyes can walk";
	}
	void display()
	{
		cout<<"\nlegs:"<<legs;
		cout<<"\ntail:"<<tail;
	}
};

class dog:public animal{
	int hands;
	string breed;
	public: dog()
	{
		hands=2;
		breed ="golden-retriever";
	}
	void bark()
	{
		cout<<"\nDOG BARKSS!!!\n";
	}
	void display()
	{
		cout<<"\nhands:"<<hands;
		cout<<"\nbreed:"<<breed;
		cout<<"\neverything displayed\n";
	}
};

int main()
{
	dog d1;
	animal a1;
//	a1.display();
	d1.display();
	d1.display();
	d1.display();
	d1.display();
}
