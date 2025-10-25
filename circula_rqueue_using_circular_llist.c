#include<stdio.h>              //circular-queue using(circular-linked-list)
#include<process.h>
#include<stdlib.h>
#include<malloc.h>
struct node{
	int data;
	struct node* next;
};
struct node*front=NULL;
struct node*rear=NULL;


int count(){
	int i;
	struct node *temp;
	temp=front;
	while(temp->next!=front){
		i++;
		temp=temp->next;
	}
	i++;
	return i;
}

void add(int n){    
	struct node*newnode;
	newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=n;
	newnode->next=NULL;
	if(front==NULL&&rear==NULL){
		front=rear=newnode;
		rear->next=front;
	}
	else{
		rear->next=newnode;
		rear=newnode;
		rear->next=front;
	}
}


void delete(){      //dequeue
	int i;
	struct node*temp;
	temp=front;
	printf("\n the element dequeued from the queue is: %d\n",front->data);
	if(rear==front){   //last element
		front=rear=NULL;
		free(temp);
		return;
	}
	else{
		front=temp->next;
		rear->next=front;
		free(temp);
	}
}



void display(){
	struct node*temp=front;
	printf("\nELEMENTS IN THE LIST ARE:\n");
	while(temp->next!=front){
		printf("%d\t",temp->data);
		temp=temp->next;
	}
	    printf("%d\t",temp->data);
}



void search(int key){
	struct node*temp;
	temp=front;
	int i=0;
	while(temp->next!=front){
		i++;
		if(temp->data==key){
			printf("\n%d found at position %d\n",key,i);
			return;
		}
		temp=temp->next;
	}
	i++;
	if(temp->data==key){
			printf("\n%d found at position %d\n",key,i);
	        return;
}
printf("\n%d not found!!!!!!!!!!!\n",key);
}

void reverse(){
	struct node*left,*right,*temp;
	temp=front;
	right=NULL;
	while(temp->next!=front){
		left=right;
		right=temp;
		temp=temp->next;
		right->next=left;
	}
	left=temp->next;
	left->next=temp;
	temp->next=right;
	front=temp;
}

void main(){
	int option,n,num,pos,y,s,key;
	while(1){
		printf("\n1-insert,,4-display,5-count numbers,7-deletion,8-searchnode,9-exit 10-reverse,\n");
		printf("\nenter your choice: \n");
		scanf("%d",&option);
	    switch(option){
	    case 1: printf("\nenter the number\n");
	    	    scanf("%d",&n);
	    	    add(n);
	    	    break;
//	    case 2: printf("enter the number\n");
//	            scanf("%d",&num);
//	            add_after(num);
//	            break;
	    case 4: if(rear!=NULL){
	    	     display();
	    	     break;
		        }
	      	else
	      	printf("\nno elements in linked list!!\n");
	      	break;
	    case 5:  if(rear!=NULL){
	    	    y=count();
	    	    printf("\nTHE NUMBER OF NODES IN THE LIST : %d\n",y);
		        }
	      	else
	      	printf("\nno elements in linked list!!\n");
	      	break;
	      	
//	     case 6: if(head==NULL||count()==1){
//	    	printf("\ndeletion is not possible\n");
//	    	break;
//		}
//		else{
//			printf("\nenter the data after which to delete: \n");
//	        scanf("%d",&pos);
//			delete_after(pos);
//		}
//	    break;
	    
	     case 7: if(front==NULL){
	    	printf("\ndeletion is not possible\n");
	    	break;
		}
		else{
			delete();
		}
	    break;
	    
	     case 8: if(rear!=NULL){
	    	printf("\n element to be searched\n");
	    	scanf("%d",&key);
	    	search(key);
		}
		     else
		     printf("\nthe list is empty\n");
		     break;
	    
	    case 9: printf("you are exited from the list\n");
		         exit(0);   	
	             break;
	     case 10:if(rear==NULL){
	    	printf("\n reverse is not possible\n");
		}
		else{
			reverse();
		}
	    break;
	             
		default: printf("invalid option\n");
	}
}
}
