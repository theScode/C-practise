#include<stdio.h>                      //circular queue
#include<stdlib.h>
int rear= -1 ;
int front=-1;
#define size 5
int stack[size];
void enqueue(int);
int dequeue();
void display();
int isoverflowed();
int isunderflowed();

void main(){
	int num,n,output,element,x,y;
	while(1){
		printf("\n 1-enqueue,2-dequeue,4-display,5-exit ,6-overflowedchecking,7-underflowedchecking\n");
		printf("\n enter the function you wanna perform(1-7): \n ");
		scanf("%d",&num);
		switch(num){
			case 1: if((isoverflowed()==0)){
			        printf("enter number to be inserted: \n");
			        scanf("%d",&n);
			        enqueue(n);
			    }
			     else
			     printf("overflowed!!!!!!!!!!!!!!!!!!!\n");
			     break;
			case 2: if((isunderflowed()==0)){
	                output=dequeue();
			        if(output!=0){
			        printf("\n the element that is dequeued is : %d\n",output);
			    }
			    }
			    else
			    printf("underflowed!!!!!!!!!!!!!!!!!!!!!\n");
			    break;
			case 3: printf(" invalid option \n ");
			        break;
			case 4: if((isunderflowed()==0)){
	                printf("\n showing the elements of stack\n");
			        display();
			    }
			    else
			    printf("underflowed!!!!!!!!!!!!!!!!\n");
			    break;    
			case 5: printf("you are exited from the stack \n");
			        exit(0);
			case 6: x= isoverflowed();
		            break;
		    case 7: y=isunderflowed();
		            break;
			default: printf(" invalid option \n ");
		}
	}
	
}

int isoverflowed(){
	if((rear+1)%size==front)
	return 1;
    else
    return 0;
}

int isunderflowed(){
	if(rear==-1&&front==-1)
	return 1;
    else
    return 0;
}

void enqueue(int n){
        if(front==-1&&rear==-1)
        front=rear=0;
        else
        rear=(rear+1)%size;
        stack[rear]=n;
	}

int dequeue(){
	int temp;
	temp=stack[front];
	if(front==rear)
	front=rear=-1;
	else
	front=(front+1)%size;
	return temp;
}

void display(){
	int i=front;
	if(front==-1&&rear==-1){
		printf("underflow\n");
		return;
	}
	else
	while(i!=rear){
		printf("element of stack at index %d is : %d \n",i,stack[i]);
		i=(i+1)%size;
	}
	printf("element of stack at index %d is : %d \n",rear,stack[i]);
	return;
}
