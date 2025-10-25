#include<stdio.h>              // double ended queue using doubly-linked-list(global)
#include<process.h>
#include<stdlib.h>
#include<malloc.h>
struct node{
	struct node*prev;
	int data;
	struct node* next;
};
struct node*front=NULL;
struct node*rear=NULL;

int count(){
	int i;
	struct node *temp;
	temp=front;
	while(temp!=NULL){
		i++;
		temp=temp->next;
	}
	return i;
}
void add_front(int n){
	struct node*newnode;
	newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=n;
	newnode->next=NULL;
	newnode->prev=NULL;
	if(rear==NULL&&front==NULL){
		rear=front=newnode;
		return;
	}
	else{
		front->prev=newnode;
		newnode->next=front;
		front=newnode;
		return;
	}
}


void add_rear(int n){                               //insert at end
	struct node *newnode;
	newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=n;
	newnode->next=NULL;
	newnode->prev=NULL;
	if(front==NULL&&rear==NULL){
		rear=front=newnode;
		return;
	}
	else{
		newnode->prev=rear;
		rear->next=newnode;
		rear=newnode;
		return;
	}
}


void display(){
	struct node *temp;
	temp=front;
	if(rear==NULL){
		printf("\nNO ELEMENTS IN THE LIST\n");
		return;
	}
	    printf("\nFORWARD TRAVERSING:\n");
		while(temp->next!=NULL){
			printf("%d\t",temp->data);
			temp=temp->next;
		}
		printf("%d\t",temp->data);
		printf("\nBACKWARD TRAVERSING:\n");
		while(temp!=NULL){
		printf("%d\t",temp->data);
		temp=temp->prev;
		}
}

void search(int key){
	struct node*temp;
	temp=front;
	int i=0;
	while(temp!=NULL){
		i++;
		if(temp->data==key){
			printf("\n%d found at position %d\n",key,i);
			return;
		}
		temp=temp->next;
	}
	printf("\n%d not found!!!!!!!!!!!\n",key);
}

void delete_front(){
	int i,s;
	struct node*temp;
	temp=front;
	s=front->data;
		if(front==rear){ //count()==1
			front=rear=NULL;
			free(temp);
			printf("\nTHE ELEMENT DEQUEUED IS :%d\n",s);
			return;
		}
		front=front->next;
		front->prev=NULL;
		free(temp);
		printf("\nTHE ELEMENT DEQUEUED IS :%d\n",s);
		return;
	}
	
	
void delete_rear(){
	int i,s;
	struct node*temp;
	temp=rear;
	s=rear->data;
		if(front==rear){ //count()==1
			front=rear=NULL;
			free(temp);
			printf("\nTHE ELEMENT DEQUEUED IS :%d\n",s);
			return;
		}
		rear=rear->prev;
		rear->next=NULL;
		free(temp);
		printf("\nTHE ELEMENT DEQUEUED IS :%d\n",s);
		return;
//	}
//	else if(loc==count()){                                 
//		for(i=1;i<loc;i++){
//			temp=temp->next;
//		}
//		temp->prev->next=NULL;
//		free(temp);
//		return;
//	}
//	else{
//		for(i=1;i<loc;i++){
//			temp=temp->next;
//		}
//		temp->prev->next=temp->next;
//		temp->next->prev=temp->prev;
//		free(temp);
//		return;
//	}
}



//void insert_beforedata(int key,int num){
//	struct node *newnode,*temp,*prev;
//	temp=head;
//	newnode=(struct node*)malloc(sizeof(struct node));
//	newnode->data=num;
//	newnode->next=NULL;
//	while(temp!=NULL){
//		if(temp->data==key){
//			if(temp==head){
//				head=newnode;
//				newnode->next=temp;
//				return;
//			}
//			else{
//				newnode->next=temp;
//				prev->next=newnode;
//				return;
//			}
//		}
//		else{
//			prev=temp;
//			temp=temp->next;
//		}
//	}//while loop ends
//	printf("\n the data %d not found\n",key);
//}
//
//void insert_afterdata(int w,int x){      //here head will not update so we will not take the conditions for temp==head
//	struct node *newnode,*temp;
//	temp=head;
//	newnode=(struct node*)malloc(sizeof(struct node));
//	newnode->data=x;
//	newnode->next=NULL;
//	while(temp!=NULL){
//		if(temp->data==w){
//		newnode->next=temp->next;
//		temp->next=newnode;
//		return;
//	}
//	else{
//		temp=temp->next;
//	}
//	}
//	printf("\n the data %d is not found\n",w);
//}

void reverse(){
	struct node*left,*right,*temp;
	temp=front;
	right=NULL;
	while(temp!=NULL){
		left=right;
		right=temp;
		temp=temp->next;
		right->next=left;
		right->prev=temp;   //extra statement(as comparison to simple ll)
	}
	front=right;
}


int main(){
	int option,n,num,loc,key,pos,y,s,t,u,w,x;
	while(1){
		printf("\n1-insert-front,2-insert-rear,4-display,5-count numbers,6-delete_front,7-reverse,8-delete_rear ,11-searchnode,12-exit,\n");
		printf("\nenter your choice: \n");
		scanf("%d",&option);
	    switch(option){
	    case 1: printf("\nenter the number\n");
	    	    scanf("%d",&n);
	    	    add_front(n);
	    	    break;
	    	    
	    case 2: printf("enter the number\n");
	            scanf("%d",&num);
	            add_rear(num);
	            break;
	        
	            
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
	      	
	    case 6:if(rear==NULL){
	    	printf("\ndeletion is not possible\n");
		}
		else{
			delete_front();
		}
	    break;
	    
	    case 7:if(rear==NULL){
	    	printf("\n reverse is not possible\n");
		}
		else{
			reverse();
		}
	    break;
	    
	    case 8:if(rear==NULL){                             //DELETING NODE USING DATA
	    	printf("\n deletion not possible\n");
		}
		      else{
		      	delete_rear();
			  }
	    	break;
	    	
//	    case 9: if(head==NULL){
//	    	printf("\n insertion before a node is not possible\n");	
//		}
//		     else{
//			printf("\n the data before whom who wanna insert\n");
//			scanf("%d",&t);
//			printf("\n ENTER THE DATA TO BE INSERTED:");
//			scanf("%d",&u);
//			insert_beforedata(t,u);
//		}
//		break;
//	    	
//	     case 10: if(head==NULL){
//	    	printf("\n insertion after a node is not possible\n");	
//		}
//		     else{
//			printf("\n the data after whom who wanna insert\n");
//			scanf("%d",&w);
//			printf("\n ENTER THE DATA TO BE INSERTED:");
//			scanf("%d",&x);
//			insert_afterdata(w,x);
//		}
//		break;	
//	    	
	    case 11: if(rear!=NULL){
	    	printf("\n element to be searched\n");
	    	scanf("%d",&key);
	    	search(key);
		}
		     else
		     printf("\nthe list is empty\n");
		     break;
		     
	    case 12: printf("you are exited from the list\n");
		         exit(0);   	
	             break;
	             
		default: printf("invalid option\n");
		}
	}
}
