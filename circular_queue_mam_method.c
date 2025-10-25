#include<stdio.h>                      //circular-queue
#include<stdlib.h>
int rear= -1 ;
int front=-1;
#define size 5
int queue[size];
void enqueue(int);
int dequeue();
void display();
int peep();
int isoverflowed();
int isunderflowed();

void main(){
	int num,n,output,element,x,y;
	while(1){
		printf("\n 1-enqueue,2-dequeue,3-display,4-exit ,5-overflowedchecking,6-underflowedchecking\n");
		printf("\n enter the function you wanna perform(1-6): \n ");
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
			case 3: printf("\n showing the elements of stack\n");
			        display();
			        break;    
			case 4: printf("you are exited from the stack \n");
			        exit(0);
			case 5: x= isoverflowed();
		            break;
		    case 6: y=isunderflowed();
		            break;
			default: printf(" invalid option \n ");
		}
	}
	
}

int isoverflowed(){
	if((front==0&&rear==size-1)||(front-rear==1))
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
        if(front==-1||rear==-1)
        rear=front=0;
        else if(front!=0&&rear==size-1)
        rear=0;
        else
        rear++;
        queue[rear]=n;
	}

int dequeue(){
	int temp;
	temp=queue[front];
	if(front==size-1)
	front=0;
	else if(front==rear)
	rear=front=-1;
	else
	front++;
	return temp;
}


void display(){
	int i;
	if(front<=rear){
		for(i=front;i<=rear;i++)
		printf("the %d element of the queue is : %d \n",i,queue[i]);
	}
	else{
		for(i=0;i<=rear;i++){
		printf("the %d element of the queue is : %d \n",i,queue[i]);
		}
		
		for(i=front;i<=size-1;i++){
		printf("the %d element of the queue is : %d \n",i,queue[i]);
		}
	}
}
