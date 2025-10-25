#include<stdio.h>    //polynomial-addition
#include<stdlib.h>
#include<malloc.h>
#include<process.h>
struct node {
	int coef;
	int exp;
	struct node*next;
};

struct node* add_end(struct node*head,int c,int e){
	struct node*newnode,*temp=head;
	newnode=(struct node*)malloc(sizeof(struct node));
	newnode->coef=c;
	newnode->exp=e;
	newnode->next=NULL;
	if(head==NULL){
		head=newnode;
		return head;
	}
	else{
		while(temp->next!=NULL)
		temp=temp->next;
		temp->next=newnode;
		return head;
	}
}


void display(struct node*head){
	struct node*temp=head;
	if(temp==NULL){
		printf("\npolynomial is empty!!!!\n");
		return;
	}
	printf("%dx^%d\t",temp->coef,temp->exp);      //first term is as it is without sign(negative already aajata hai but positive sign hame khud lagana padega)
	
	temp=temp->next;//important
	
	while(temp!=NULL){
	if(temp->coef<0){
		printf("\n-%dx^%d",(-1*temp->coef),temp->exp);
	}
	else{
	printf("+%dx^%d",temp->coef,temp->exp);	
	}
	temp=temp->next;
}
}

struct node* createpoly(struct node*head,int c,int e){
	struct node*newnode,*temp=head,*prev;
	newnode=(struct node*)malloc(sizeof(struct node));
	newnode->coef=c;
	newnode->exp=e;
	newnode->next=NULL;
	if(head==NULL){   //insertion of first term(node)of the polynomial
		head=newnode;
		return head;
	}
	else{
		while(temp!=NULL&&temp->exp>e){
			prev=temp;
			temp=temp->next;
		}
		if(temp==head){   //insert before first node (highest exp term)
			newnode->next=head;
			head=newnode;
			return newnode;
		}
		else if(temp==NULL){ //insert after last node(for smallest exponent term)
			prev->next=newnode;
		}
		else{                       //anywhere in between
			prev->next=newnode; 
			newnode->next=temp;
		}
		return head;
	}
}

struct node*polyaddition(struct node*head1,struct node*head2){
	struct node*head3=NULL;
	int sumofcoeff=0;
	//pointers for traversing
	struct node*p1=head1;
	struct node*p2=head2;
	while(p1!=NULL&&p2!=NULL){
		if(p1->exp>p2->exp){
			head3=add_end(head3,p1->coef,p1->exp);
			p1=p1->next;
		}
		else if(p2->exp>p1->exp){
			head3=add_end(head3,p2->coef,p2->exp);
			p2=p2->next;
		}
		else{
			sumofcoeff=(p1->coef)+(p2->coef);
			if(sumofcoeff!=0){
				head3=add_end(head3,sumofcoeff,p1->exp);//or p2->exp(as both are same)
				p1=p1->next;    /////////////////////////////////////////////////////////////doubt
				p2=p2->next;
			}
//				p1=p1->next;    /////////////////////////////////////////////////////////////doubt
//				p2=p2->next;
		}
	}
	while(p1!=NULL){
		head3=add_end(head3,p1->coef,p1->exp);
		p1=p1->next;
	}
	while(p2!=NULL){
	head3=add_end(head3,p2->coef,p2->exp);
	p2=p2->next;	
	}
	return head3;
}


void main(){
	int c1,c2,e1,u,e2,n1,n2,i;
	struct node *head1=NULL,*head2=NULL,*head3=NULL;
	
	//insert polynomial 1
	
	printf("\nENTER THE NUMBER OF TERMS IN THE 1 POLYNOMIAL: \n");
	scanf("%d",&n1);
	for(i=0;i<n1;i++){
		printf("\nENTER THE COEFFICIENT OF THE %d TERM: \n",i+1);
		scanf("%d",&c1);
		printf("\nENTER THE EXPONENT OF THE %d TERM: \n",i+1);
		scanf("%d",&e1);
		head1=createpoly(head1,c1,e1);
	}
	
	
	//insert polynomial 2
	
	printf("\nENTER THE NUMBER OF TERMS IN THE 2 POLYNOMIAL: \n");
	scanf("%d",&n2);
	for(i=0;i<n2;i++){
		printf("\nENTER THE COEFFICIENT OF THE %d TERM: \n",i+1);
		scanf("%d",&c2);
		printf("\nENTER THE EXPONENT OF THE %d TERM: \n",i+1);
		scanf("%d",&e2);
		head2=createpoly(head2,c2,e2);
	}
	
	//addition of poly 1 and 2
	
	head3=polyaddition(head1,head2);
	
	//display
	printf("\nTHE POLY 1 IS:\n");
	display(head1);
	
	printf("\nTHE POLY 2 IS:\n");
	display(head2);
		
	printf("\nTHE POLY 3 IS:\n");
	display(head3);	
}
