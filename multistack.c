#include<stdio.h>            //multistack//
#include<stdlib.h>
#include<process.h>
#define size 10
int multistack[size];
int top1=-1;
int top2=size;
void push1(int data){
	if(top2-top1==1){
		printf("overflowed!!!!!!!!!!!\n");
		return;
	}
	else
	top1++;
	multistack[top1]=data;
}

void push2(int data){
	if(top2-top1==1){
		printf("overflowed!!!!!!!!!!!\n");
		return;
	}
	else
	top2--;
	multistack[top2]=data;
}
 
int pop1(){
	int temp;
	if(top1==-1){
		printf("\nunderflowed!!!!!!!!!!!!!!!!!!!!!!\n");
		return;
	}
	else{
		temp=multistack[top1];
		top1--;
		return temp;
	}
}

int pop2(){
	int var;
	if(top2==size){
		printf("\nunderflowed!!!!!!!!!!!!!!!!!!!!!!\n");
		return;
	}
	else{
		var=multistack[top2];
		top2++;
		return var;
	}
}
void display1(){
	int i;
	if(top1!=-1){
	for(i=top1;i>=0;i--){
		printf("\nthe %dth element of stack1 is : %d \n",i,multistack[i]);
	}
}
else
printf("\n stack 1 is underflowed!!!!!!!!!!!!!!!\n");
}

void display2(){
	int i;
	if(top2!=size){
	for(i=top2;i<size;i++){
		printf("\nthe %dth element of stack2 is : %d \n",i,multistack[i]);
	}
}
else
printf("\n stack 2 is underflowed!!!!!!!!!!!!!!!\n");
}
void display_whole(){
	int i;
	if(top1!=-1&&top2!=size){
	for(i=(size-1);i>=0;i++){
		printf("%dth element of stack is %d\n",i,multistack[i]);
	}
}
else
printf("\n stack underflowed!!!!!!!!!!!!!!!\n");
}

 int peep1(){
 	int x;
 	if(top1!=-1){
 	x=multistack[top1];
 	return x;
 }
 else
 printf("\n stack 1 is underflowed!!!!!!!!!!!!!!!\n");
 }
 
 int peep2(){
 	int y;
 	if(top2!=size){
 	y=multistack[top2];
 	return y ;
 }
 else
 printf("\n stack 2 is underflowed!!!!!!!!!!!!!!!\n");
 }

void main(){
	int z,output,element,result,data,x,y;
	int option;
    while(1){
	printf("\n1-push_stack1 , 2-push_stack2, 3-pop_stack1, 4-pop_stack2, 5-display_stack1,6-display_stack2,7-peep_stack1,8-peep_stack2 9-exit,10-display_fullstack\n");
	scanf("%d",&option);
	switch(option){
		case 1: printf("enter element to be pushed in stack1: \n");
		          scanf("%d",&data);
		          push1(data);
		          break;
		case 2: printf("enter element to be pushed in stack2: \n");
		          scanf("%d",&element);
		          push2(element);
		          break;
		case 3: output=pop1();
		          if(output!=0)
		          printf("\n popped element from stack1 is : %d \n",output);
		          break;
		case 4: x=pop2();
		          if(x!=0)
		          printf("\n popped element from stack2 is : %d \n",x);
		          break;
		case 5: display1();
		          break;
		case 6: display2();
		          break;
		case 7: y=peep1();
		          printf("\n element at top of stack1 is : %d\n",y);
		          break;
		case 8: z=peep2();
		          printf("\n element at top of stack2 is : %d\n",z);
		          break;
		case 9: printf("you are exited from the stack \n");
			        exit(0);
			        break;
		case 10: display_whole();
		         break;
		default: printf("\nenter valid option \n");
	}
}
}
