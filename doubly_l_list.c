#include<stdio.h>              //doubly-linked-list(global)
#include<process.h>
#include<stdlib.h>
#include<malloc.h>
struct node{
	struct node*prev;
	int data;
	struct node* next;
};
struct node*head=NULL;



int count(){
	int i;
	struct node *temp;
	temp=head;
	while(temp!=NULL){
		i++;
		temp=temp->next;
	}
	return i;
}
void add_beg(int n){
	struct node*newnode;
	newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=n;
	newnode->next=NULL;
	newnode->prev=NULL;
	if(head==NULL){
		head=newnode;
		return;
	}
	else{
		newnode->next=head;
		head->prev=newnode;
		head=newnode;
		return;
	}
}


void add_end(int n){                               //insert at end
	struct node *newnode,*temp;
	newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=n;
	newnode->next=NULL;
	newnode->prev=NULL;
	if(head==NULL){
		head=newnode;
		return;
	}
	else{
		temp=head;
		while(temp->next!=NULL)
			temp=temp->next;
		temp->next=newnode;
		newnode->prev=temp;
		return;
	}
}

void add_at_loc(int n,int loc){
struct node*temp,*newnode;
int i;
temp=head;
if(loc==1){
	add_beg(n);
	return;
}
else if(loc==count()+1){
	add_end(n);
	return;
}

else{
	for(i=1;i<loc;i++){
		temp=temp->next;
	}
	newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=n;
	newnode->next=NULL;
	newnode->prev=NULL;
	newnode->prev=temp->prev;
	newnode->next=temp;
	temp->prev->next=newnode;
	temp->prev=newnode;
	return;
}	
}

void display(){
	struct node *temp;
	temp=head;
	if(head==NULL){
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

void delete_at_loc(int loc){
	int i;
	struct node*temp;
	temp=head;
	if(loc==1){
		if(head->next==NULL){ //count()==1
			head=NULL;
			free(temp);
			return;
		}
		head=temp->next;
		head->prev=NULL;
		free(temp);
		return;
	}
	else if(loc==count()){                                 
		for(i=1;i<loc;i++){
			temp=temp->next;
		}
		temp->prev->next=NULL;
		free(temp);
		return;
	}
	else{
		for(i=1;i<loc;i++){
			temp=temp->next;
		}
		temp->prev->next=temp->next;
		temp->next->prev=temp->prev;
		free(temp);
		return;
	}
}

void delete_data(int s){
	struct node*temp;
	temp=head;
	while(temp->next!=NULL){
		if(temp->data==s){
			if(temp==head){
				if(head->next==NULL){
					head=NULL;
					free(temp);
					return;
				}
				head=temp->next;
				head->prev=NULL;
				free(temp);
				return;
			}
			else{
				temp->prev->next=temp->next;
				temp->next->prev=temp->prev;
				free(temp);
				return;
			}
		}
		else{
			temp=temp->next;
		}
	}
	if(temp->data==s){
		temp->prev->next=NULL;
		free(temp);
		return;
	}
	printf("\n HENCE THE ELEMENT %d IS NOT FOUND\n",s);
}

void insert_beforedata(int key,int num){
	struct node *newnode,*temp;
	temp=head;
	newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=num;
	newnode->prev=NULL;
	newnode->next=NULL;

	while(temp!=NULL){
		if(temp->data==key){
			if(temp==head){
//				if(head->next==NULL){
					newnode->next=head;
					head->prev=newnode;
					head=newnode;
					return;
				}
//				head=newnode;
//				newnode->next=temp;
//				return;
//			}
			else{
				newnode->prev=temp->prev;
				newnode->next=temp;
				temp->prev->next=newnode;
				temp->prev=newnode;
				return;
			}
		}
		else{
			temp=temp->next;
		}
	}//while loop ends
	printf("\n the data %d not found\n",key);
}

void insert_afterdata(int w,int x){      //here head will not update so we will not take the conditions for temp==head
	struct node *newnode,*temp;
	temp=head;
	newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=x;
	newnode->next=NULL;
	newnode->prev=NULL;
	while(temp->next!=NULL){
		if(temp->data==w){
		temp->next->prev=newnode;
		newnode->prev=temp;	
		newnode->next=temp->next;
		temp->next=newnode;
		return;
	}
	else{
		temp=temp->next;
	}
	}
	if(temp->data==w){
		temp->next=newnode;
		newnode->prev=temp;
		return;
	}
	printf("\n the data %d is not found\n",w);
}

void reverse(){
	struct node*left,*right,*temp;
	temp=head;
	right=NULL;
	while(temp!=NULL){
		left=right;
		right=temp;
		temp=temp->next;
		right->next=left;
		right->prev=temp;   //extra statement(as comparison to simple ll)
	}
	head=right;
}


void main(){
	int option,n,num,loc,key,pos,y,s,t,u,w,x;
	while(1){
		printf("\n1-insert-beg,2-insert-end,3-insert-atloction,4-display,5-count numbers,6-delete-loc,7-reverse,8-delete_using_data ,9-insert_before_data,10-insert_after_data,11-searchnode,12-exit,\n");
		printf("\nenter your choice: \n");
		scanf("%d",&option);
	    switch(option){
	    case 1: printf("\nenter the number\n");
	    	    scanf("%d",&n);
	    	    add_beg(n);
	    	    break;
	    	    
	    case 2: printf("enter the number\n");
	            scanf("%d",&num);
	            add_end(num);
	            break;
	            
	    case 3: printf("enter the number\n");
	            scanf("%d",&num);
	            printf("\nenter the location to insert: \n");
	            scanf("%d",&loc);
		        if((loc>count()+1)||loc<=0){
		        printf("insertion is not possible\n");
	        }
				else{
	            add_at_loc(num,loc);
	        }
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
	      	
	    case 6: printf("\nenter the location to delete: \n");
	            scanf("%d",&pos);
		       if((pos>=count()+1)||pos<=0||head==NULL){
	    	printf("\ndeletion is not possible\n");
		}
		else{
			delete_at_loc(pos);
		}
	    break;
	    
	    case 7:if(head==NULL){
	    	printf("\n reverse is not possible\n");
		}
		else{
			reverse();
		}
	    break;
	    
	    case 8:if(head==NULL){                             //DELETING NODE USING DATA
	    	printf("\n deletion not possible\n");
		}
		      else{
		      	printf("\nenter the data of the node to be deleted: \n");
		      	scanf("%d",&s);
		      	delete_data(s);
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
			insert_beforedata(t,u);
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
			insert_afterdata(w,x);
		}
		break;	
	    	
	    case 11: if(head!=NULL){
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
