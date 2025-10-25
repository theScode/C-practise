#include<iostream>
#define size 6
using namespace std;

class stack{
	public: int a[size];
	        int top;
	        
	        void push(int);
	        void pop();
	        void display();
};

void stack::push(int n){
	if(top==size-1){
		cout<<"STACK OVERLOADED!!!!!!!!!!\n";
		return;
	}
	top++;
	a[top]=n;
}

void stack::pop(){
	if(top==-1){
		cout<<"STACK UNDERFLOWED!!!!!!!!!!!\n";
		return;
	}
	top--;
}

void stack::display(){
	int i;
	for(i=top;i>=0;i--)
	cout<<"\t"<<a[i];
}

int main(){
	stack s1;
	s1.top=-1;
	int num,n,output,element;
	while(1){
		printf("\n 1-push,2-pop,4-display,5-exit \n");
		printf("\n enter the function you wanna perform(1-5): \n ");
		scanf("%d",&num);
		switch(num){
			case 1: cout<<"enter number to be inserted:\n";cin>>n;
			        s1.push(n);
			        break;
			case 2: s1.pop();
			        break;
//			case 3: element=peep();
//			        if(element!=0){
//			        printf("\n the element on top is: %d\n ",element);
//			    }
			case 4: s1.display();
			        break;    
			case 5: cout<<"you are exited from the stack \n";
			        exit(0);
			        
			default: cout<<" invalid option \n ";
		}
	}
	
}
