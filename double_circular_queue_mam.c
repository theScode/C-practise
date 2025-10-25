#include<stdio.h>                      //double-circular-queue(using linear queue)
#include<stdlib.h>
int rear=-1 ;
int front=-1;
#define size 5
int queue[size];
void enqueue_rear(int);
void enqueue_front(int);
int dequeue_rear();
int dequeue_front();
void display();
int getrear();
int getfront();
int isoverflowed();
int isunderflowed();

void main(){
	int num,n,output,element,x,y,a,b,c,input;
	while(1){
		printf("\n 1-enqueue_rear,2-enqueue_front,3-dequeue_rear,4-dequeue_front,5-display,6-exit ,7-overflowedchecking,8-underflowedchecking,9-getrear,10-getfront\n");
		printf("\n enter the function you wanna perform(1-8): \n ");
		scanf("%d",&num);
		switch(num){
			case 1: if((isoverflowed()==0)){
			        printf("enter number to be inserted from rear : \n");
			        scanf("%d",&n);
			        enqueue_rear(n);
			    }
			     else
			     printf("rear end is overflowed!!!!!!!!!!!!!!!!!!!\n");
			     break;
			case 2: if(front!=0){
			        printf("enter number to be inserted from front : \n");
			        scanf("%d",&input);
			        enqueue_front(input);
			    }
			     else
			     printf("front end is overflowed!!!!!!!!!!!!!!!!!!!\n");
			     break;
			case 3: if((isunderflowed()==0)){
	                c=dequeue_rear();
			        if(c!=0){
			        printf("\n the element that is dequeued from rear is : %d\n",c);
			    }
			    }
			    else
			    printf("rear end is underflowed!!!!!!!!!!!!!!!!!!!!!\n");
			    break;
			case 4: if((isunderflowed()==0)){
	                output=dequeue_front();
			        if(output!=0){
			        printf("\n the element that is dequeued from front is : %d\n",output);
			    }
			    }
			    else
			    printf("front end is underflowed!!!!!!!!!!!!!!!!!!!!!\n");
			    break;
			case 5: if((isunderflowed()==0)){
			        printf("\n showing the elements of stack\n");
			        display();
			    }
			    else
			    printf("underflowed!!!!!!!!!!!!!!!!!!!!!!!!\n");
			        break;    
			case 6: printf("you are exited from the stack \n");
			        exit(0);
			case 7: x= isoverflowed();
		            break;
		    case 8: y=isunderflowed();
		            break;
		    case 9: if((isunderflowed()==0)){
		    	a=getrear();
		    	printf("the element at rear is : %d \n",a);
		    }
		    else
		    printf("underflowed!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!\n");
				break;
			case 10: if((isunderflowed()==0)){
		    	b=getfront();
		    	if(b!=-1)
		    	printf("the element at front is : %d \n",b);
		    }
		    else
		    printf("underflowed!!!!!!!!!!!!!!!!!!!!!!!!\n");
				break;
			default: printf(" invalid option \n ");
		}
	}
	
}
int getrear(){
	int temp;
	temp=queue[rear];
	return temp;
}

int getfront(){
	int temp;
	temp=queue[front];
	return temp;
}

int isoverflowed(){
	if(rear==size-1)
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

void enqueue_rear(int n){
        if(front==-1&&rear==-1)
        rear=front=0;
        else
        rear++;
        queue[rear]=n;
	}
	
void enqueue_front(int n){
        if(front==-1&&rear==-1)
        rear=front=0;
        else if(front==-1)
        front=0;
        else
        front--;
        queue[front]=n;
	}

int dequeue_rear(){
	int temp;
	temp=queue[rear];
	if(front==rear)
	rear=front=-1;
	else
	rear--;
	return temp;
}

int dequeue_front(){
	int temp;
	temp=queue[front];
	if(front==rear)
	rear=front=-1;
	else
	front++;
	return temp;
}


void display(){
	int i;
		for(i=front;i<=rear;i++){
		printf("the %d element of the queue is : %d \n",i,queue[i]);
	}
	
}
