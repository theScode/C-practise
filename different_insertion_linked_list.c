#include<stdio.h>              //single-linked-list(insertion in sorted order)
#include<process.h>
#include<stdlib.h>
#include<malloc.h>
struct node{
	int data;
	struct node* next;
};
struct node*head=NULL;

void add(int n){
	struct node* newnode,*temp,*prev;
	temp=head;
	newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=n;
	newnode->next=NULL;
	if(head==NULL||(head->data)%5==0){
		newnode->next=head;
		head=newnode;
		return;
	}
	else{
		while(temp!=NULL &&(temp->data)%5!=0){
				prev=temp;
				temp=temp->next;
			}
				newnode->next=temp;
				prev->next=newnode;
				return;
	}
	printf("\ntheir is no divisor of 5 in the list\n");
}

void display(){
	struct node *temp;
	temp=head;
	if(head==NULL){
		printf("\nNO ELEMENTS IN THE LIST\n");
		return;
	}
	else{
		while(temp!=NULL){
			printf("%d\t",temp->data);
			temp=temp->next;
		}
	}
}


void main(){
	int option,n;
	while(1){
		printf("\n1-insertion before divisor of 5  , 2-display\n");
		printf("\nenter your choice: \n");
		scanf("%d",&option);
	    switch(option){
	    case 1: printf("\nenter the number\n");
	    	    scanf("%d",&n);
	    	    add(n);
	    	    break;
	             
	    case 2: if(head!=NULL){
	    	     display();
	    	     break;
		        }
	      	else
	      	printf("\nno elements in linked list!!\n");
	      	break; 
		default: printf("invalid option\n");
		}
	}
}
