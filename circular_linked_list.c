#include<stdio.h>              //circular-linked-list
#include<process.h>
#include<stdlib.h>
#include<malloc.h>
struct node{
	int data;
	struct node* next;
};
struct node*head=NULL;

int count(){
	int i;
	struct node *temp;
	temp=head;
	while(temp->next!=head){
		i++;
		temp=temp->next;
	}
	i++;
	return i;
}

void add_beg(int n){
	int num;
	struct node*newnode,*prev,*temp=head;
	newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=n;
	newnode->next=NULL;
	if(head==NULL){
		head=newnode;
		head->next=head;
		return;
	}
	else{  //adding before first node
		printf("\n THE DATA BEFORE YOU WANNA INSERT YOUR NODE:\n");
		scanf("%d",&num);
		if(temp->data==num){  //insert before first node
		while(temp->next!=head){   //sequence matters
				temp=temp->next;
			}
			temp->next=newnode;
			newnode->next=head;
			head=newnode;
			return;
		}
		while(temp->next!=head){
			prev=temp;
			temp=temp->next;
			if(temp->data==num){
				prev->next=newnode;
				newnode->next=temp;
				return;
			}
}
printf("\n ELEMENT NOT FOUND\n");
}
}

void add_after(int n){
	int num;
	struct node*newnode,*temp=head;
	newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=n;
	newnode->next=NULL;
	if(head==NULL){
		head=newnode;
		head->next=head;
		return;
	}
	else{
		printf("\n THE DATA AFTER YOU WANNA INSERT YOUR NODE:\n");
		scanf("%d",&num);
		while(temp->next!=head){
			if(temp->data==num){
				newnode->next=temp->next;
				temp->next=newnode;
				return;
			}
			else{
				temp=temp->next;
			}
		}
		if(temp->data==num){
			newnode->next=head;
			temp->next=newnode;
			return;
		}
	
	printf("\n MATCH NOT FOUND\n");
}
}
void display(){
	struct node*temp=head;
	printf("\nELEMENTS IN THE LIST ARE:\n");
	while(temp->next!=head){
		printf("%d\t",temp->data);
		temp=temp->next;
	}
	    printf("%d\t",temp->data);
}

void delete_after(){   //own logic
	struct node*temp,*aagewala;
	int n,s;
	temp=head;
	aagewala=temp->next;
	if(count()==1){
		head=NULL;
		s=temp->data;
		free(temp);
		printf("\n deleted element is %d\n",s);
		return;
	}
	printf("\nenter the data after which to delete: \n");
	scanf("%d",&n);
	printf("%x\n",aagewala->next);
	while(temp->next!=head){
		if(temp->data==n){
			temp->next=aagewala->next;
			s=aagewala->data;
			free(aagewala);
			printf("\n deleted element is %d\n",s);
			return;
		}
		else{
			temp=temp->next;
			aagewala=temp->next;
		}
		printf("%x\n",temp->next);
		printf("%x",head->next);
	}


	if(aagewala->data==n){
		printf("\n DELETION IS not possible AFTER LAST NODE\n");
		return;
	}
	printf("\n DATA NOT FOUND\n");
}

void delete_before(){
	int s,n;
	struct node*temp,*prev,*aagewala;
	temp=prev=head;
	aagewala=temp->next;
	if(count()==1){     //when we have to delete before the first node 
		head=NULL;
		s=temp->data;
		free(temp);
		printf("\n deleted element is %d\n",s);
		return;
	}
	printf("\nenter the data before which to delete: \n");
   scanf("%d",&n);
   if(aagewala->data==n){ //when the first node is deleted
		while(temp->next!=head){
			temp=temp->next;
		}
		temp->next=aagewala;
		head=aagewala;
		free(prev);
		return;
	}
	else{ //for deletion of other nodes except the first node
		while(aagewala->next!=head){
			prev=temp;
			temp=temp->next;
			aagewala=temp->next;
			if(aagewala->data==n){
				prev->next=temp->next;
				free(temp);
				return;
			}
		}
	}
	printf("\n data not found\n");
}

void search(int key){
	struct node*temp;
	temp=head;
	int i=0;
	while(temp->next!=head){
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
	temp=head;
	right=NULL;
	while(temp->next!=head){
		left=right;
		right=temp;
		temp=temp->next;
		right->next=left;
	}
//	left=temp->next;
//	left->next=temp;
	temp->next=right;
	head->next=temp;
	head=temp;
}

void main(){
	int option,n,num,pos,y,s,key;
	while(1){
		printf("\n1-insert-before,2-insert-after,4-display,5-count numbers,6-delete-after,7-deletion-before,8-searchnode,9-exit 10-reverse\n");
		printf("\nenter your choice: \n");
		scanf("%d",&option);
	    switch(option){
	    case 1: printf("\nenter the number\n");
	    	    scanf("%d",&n);
	    	    add_beg(n);
	    	    break;
	    case 2: printf("enter the number\n");
	            scanf("%d",&num);
	            add_after(num);
	            break;
	    case 4: if(head!=NULL){
	    	     display();
	    	     break;
		        }
	      	else
	      	printf("\nno elements in linked list!!\n");
	      	break;
	    case 5:  if(head!=NULL){
	    	    y=count();
	    	    printf("\nTHE NUMBER OF NODES IN THE LIST : %d\n",y);
		        }
	      	else
	      	printf("\nno elements in linked list!!\n");
	      	break;
	      	
	     case 6: if(head==NULL){
	    	printf("\ndeletion is not possible\n");
	    	break;
		}
		else{
		delete_after();
		}
	    break;
	    
	     case 7: if(head==NULL){
	    	printf("\ndeletion is not possible\n");
	    	break;
		}
		else{
			delete_before();
		}
	    break;
	    
	     case 8: if(head!=NULL){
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
	     case 10:if(head==NULL){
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
