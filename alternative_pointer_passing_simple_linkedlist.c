#include<stdio.h>              //single-linked-list(alternative method for not passing pointers in local declaration)
#include<process.h>
#include<stdlib.h>
#include<malloc.h>
struct node{
	int data;
	struct node* next;
};


int count(struct node*head){
	int i;
	struct node *temp;
	temp=head;
	while(temp!=NULL){
		i++;
		temp=temp->next;
	}
	return i;
}
struct node* add_beg(int n,struct node*head){
	struct node*newnode;
	newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=n;
	newnode->next=NULL;
	if(head==NULL){
		head=newnode;
	}
	else{
		newnode->next=head;
		head=newnode;
	}
	return head;
}

struct node* add_at_loc(int n,int loc,struct node*head){
struct node*temp,*prev,*newnode;
int i;
temp=head;
if(loc==1){
	add_beg(n,head);
	return;
}
else{
	for(i=1;i<loc;i++){
		prev=temp;
		temp=temp->next;
	}
	newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=n;
	prev->next=newnode;
	newnode->next=temp;
	return head;
}	
}

struct node* add_end(int n,struct node*head){                               //insert at end
	struct node *newnode,*temp;
	newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=n;
	newnode->next=NULL;
	if(head==NULL){
		head=newnode;
	}
	else{
		temp=head;
		while(temp->next!=NULL)
			temp=temp->next;
		temp->next=newnode;
	}
	return head;
}

void display(struct node* head){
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

void search(int key,struct node*head){
	struct node*temp;
	temp=head;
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

struct node* delete_at_loc(int loc,struct node* head){
	int i;
	struct node*temp,*prev;
	temp=head;
	if(loc==1){
		head=temp->next;
		free(temp);
		return head;
	}
	else{
		for(i=1;i<loc;i++){
			prev=temp;
			temp=temp->next;
		}
		prev->next=temp->next;
		free(temp);
		return head;
	}
}

struct node* delete_data(int s,struct node* head){
	struct node*temp,*prev;
	temp=head;
	while(temp!=NULL){
		if(temp->data==s){
			if(temp==head){
				head=temp->next;
				free(temp);
				return head;
			}
			else{
				prev->next=temp->next;
				free(temp);
				return head;
			}
		}
		else{
			prev=temp;
			temp=temp->next;
		}
	}
	printf("\n HENCE THE ELEMENT %d IS NOT FOUND\n",s);
}

struct node* insert_beforedata(int key,int num,struct node* head){
	struct node *newnode,*temp,*prev;
	temp=head;
	newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=num;
	newnode->next=NULL;
	while(temp!=NULL){
		if(temp->data==key){
			if(temp==head){
				head=newnode;
				newnode->next=temp;
				return head;
			}
			else{
				newnode->next=temp;
				prev->next=newnode;
				return head;
			}
		}
		else{
			prev=temp;
			temp=temp->next;
		}
	}//while loop ends
	printf("\n the data %d not found\n",key);
}

struct node* insert_afterdata(int w,int x,struct node* head){      //here head will not update so we will not take the conditions for temp==head
	struct node *newnode,*temp;
	temp=head;
	newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=x;
	newnode->next=NULL;
	while(temp!=NULL){
		if(temp->data==w){
		newnode->next=temp->next;
		temp->next=newnode;
		return head;
	}
	else{
		temp=temp->next;
	}
	}
	printf("\n the data %d is not found\n",w);
}

struct node* reverse(struct node* head){
	struct node*left,*right,*temp;
	temp=head;
	right=NULL;
	while(temp!=NULL){
		left=right;
		right=temp;
		temp=temp->next;
		right->next=left;
	}
	head=right;
	return head;
}


void main(){
	struct node*head=NULL;
	int option,n,num,loc,key,pos,y,s,t,u,w,x;
	while(1){
		printf("\n1-insert-beg,2-insert-end,3-insert-atloction,4-display,5-count numbers,6-delete-loc,7-reverse,8-delete_using_data ,9-insert_before_data,10-insert_after_data,11-searchnode,12-exit,\n");
		printf("\nenter your choice: \n");
		scanf("%d",&option);
	    switch(option){
	    case 1: printf("\nenter the number\n");
	    	    scanf("%d",&n);
	    	    head=add_beg(n,head);
	    	    break;
	    	    
	    case 2: printf("enter the number\n");
	            scanf("%d",&num);
	            head=add_end(num,head);
	            break;
	            
	    case 3: printf("enter the number\n");
	            scanf("%d",&num);
	            printf("\nenter the location to insert: \n");
	            scanf("%d",&loc);
		        if((loc>count(head)+1)||loc<=0){
		        printf("insertion is not possible\n");
	        }
				else{
	            head=add_at_loc(num,loc,head);
	        }
	            break;
	        
	            
	    case 4: if(head!=NULL){
	    	     display(head);
	    	     break;
		        }
	      	else
	      	printf("\nno elements in linked list!!\n");
	      	break;
	      	
	    case 5:  if(head!=NULL){
	    	    y=count(head);
	    	    printf("\nTHE NUMBER OF NODES IN THE LIST : %d\n",y);
		        }
	      	else
	      	printf("\nno elements in linked list!!\n");
	      	break;
	      	
	    case 6: printf("\nenter the location to delete: \n");
	            scanf("%d",&pos);
		       if((pos>=count(head)+1)||pos<=0||head==NULL){
	    	printf("\ndeletion is not possible\n");
		}
		else{
			head=delete_at_loc(pos,head);
		}
	    break;
	    
	    case 7:if(head==NULL){
	    	printf("\n reverse is not possible\n");
		}
		else{
			head=reverse(head);
		}
	    break;
	    
	    case 8:if(head==NULL){                             //DELETING NODE USING DATA
	    	printf("\n deletion not possible\n");
		}
		      else{
		      	printf("\nenter the data of the node to be deleted: \n");
		      	scanf("%d",&s);
		      	head=delete_data(s,head);
			  }
	    	break;
	    	
	    case 9: if(head==NULL){
	    	printf("\n insertion before a node is not possible\n");	
		}
		     else{
			printf("\n the data before whom who wanna insert\n");
			scanf("%d",&t);
			printf("\n ENTER THE DATA TO BE INSERTED:");
			scanf("%d",&u);
			head=insert_beforedata(t,u,head);
		}
		break;
	    	
	     case 10: if(head==NULL){
	    	printf("\n insertion after a node is not possible\n");	
		}
		     else{
			printf("\n the data after whom who wanna insert\n");
			scanf("%d",&w);
			printf("\n ENTER THE DATA TO BE INSERTED:");
			scanf("%d",&x);
			head=insert_afterdata(w,x,head);
		}
		break;	
	    	
	    case 11: if(head!=NULL){
	    	printf("\n element to be searched\n");
	    	scanf("%d",&key);
	    	search(key,head);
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
