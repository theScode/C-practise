#include<stdio.h>                      //global declaration
#include<stdlib.h>
int top= -1 ;
#define size 5
int stack[size];
void push(int);
int pop();
void display();
int peep();

void main(){
	int num,n,output,element;
	while(1){
		printf("\n 1-push,2-pop,3-peep,4-display,5-exit \n");
		printf("\n enter the function you wanna perform(1-5): \n ");
		scanf("%d",&num);
		switch(num){
			case 1: printf("enter number to be inserted: \n");
			        scanf("%d",&n);
			        push(n);
			        break;
			case 2: output=pop();
			        printf("\n the element that is popped is : %d\n",output);
			        break;
			case 3: element=peep();
			        printf("\n the element on top is: %d\n ",element);
			        break;
			case 4: printf("\n showing the elements of stack\n");
			        display();
			        break;    
			case 5: printf("you are exited from the stack \n");
			        exit(0);
			        
			default: printf(" invalid option \n ");
		}
	}
	
}

void push(int n){
	
	if(top==size-1){
			printf("overflowed!!!!!!");
        }
        else
        	top=top+1 ;
            stack[top]=n;
	}

int pop(){
	int temp;
	if(top==-1){
		printf("underflow!!!!!!!!!!!\n");
	}
	else
	temp=stack[top];
	top--;
	return temp;
}

int peep(){
	if(top==-1){
		printf("underflow\n");
	}
	else
	return stack[top];
}

void display(){
	int i;
	if(top==-1){
		printf("underflow\n");
		return;
	}
	else
	for(i=top;i>=0;i--){
		printf("element of stack at index %d is : %d \n",i,stack[i]);
	}
}
