#include<stdio.h>
#include<stdlib.h>
#include<malloc.h>

struct btree{
	struct btree*left;
	int n;
	struct btree*right;
}typedef btree,node;


node*create(node*broot){
	char ch;
	int num;
	node* prv,*ptr;
	printf("\nwanna enter more nodes(y/n)??? : \n");
	ch=getche();
	while(ch=='y'||ch=='Y'){
		ptr=prv=broot;
		printf("\nenter number of the node:\n");
		scanf("%d",&num);
		while(ptr!=NULL){
			if(ptr->n>num){
				prv=ptr;
				ptr=ptr->left;
			}
			else if(ptr->n<num){
				prv=ptr;
				ptr=ptr->right;
			}
			else{
				prv=NULL;
				break;
			}
		}
		if(prv){
			ptr=(node*)malloc(sizeof(node));
			ptr->n=num;
			ptr->left=NULL;
			ptr->right=NULL;
			if(ptr->n>prv->n)
			prv->right=ptr;
			else if(ptr->n<prv->n)
			prv->left=ptr;
		}
		else
		printf("\nduplicacy occurs for %d\n",num);
		
		printf("\nwanna enter more nodes(y/n)??? :\n");
	    ch=getche();
	}
	return broot;
}

void preprint(node*ptr){
	if(!ptr)
	return;
	printf("%2d\t",ptr->n);
	preprint(ptr->left);
	preprint(ptr->right);
	return;
}
void inprint(node*ptr){
	if(!ptr)
	return;
	inprint(ptr->left);
	printf("%2d\t",ptr->n);
	inprint(ptr->right);
	return;
}
void postprint(node*ptr){
	if(!ptr)
	return;
	postprint(ptr->left);
	postprint(ptr->right);
	printf("%2d\t",ptr->n);
	return;
}


void print(node*broot){
	node*ptr=broot;
	if(ptr==NULL){
		printf("\nNO NODES IN TREES\n");
		return;
	}
	printf("\nroot node is:%d\n",broot->n);
	printf("\nINORDER:\n");
	inprint(broot);
	printf("\nPREORDER:\n");
	preprint(broot);
	printf("\nPOSTORDER:\n");
	postprint(broot);
}


void main(){
	int num,option;
	node*root=NULL;
while(1){
		printf("\n1-create node  2-print  3- \n");
		printf("\nenter your choice: \n");
		scanf("%d",&option);
	    switch(option){
	    case 1: root=(node*)malloc(sizeof(node));
		        printf("\nenter the root:\n");
	    	    scanf("%d",&root->n);
	    	    root->left=root->right=NULL;
	    	    root=create(root);
	    	    break;
	    	    
	    case 2: print(root);
	            break;
//	            
//	    case 3: printf("enter the number\n");
//	            scanf("%d",&num);
//	            printf("\nenter the location to insert: \n");
//	            scanf("%d",&loc);
//		        if((loc>count()+1)||loc<=0){
//		        printf("insertion is not possible\n");
//	        }
//				else{
//	            add_at_loc(num,loc);
//	        }
//	            break;
//	        
//	            
//	    case 4: if(head!=NULL){
//	    	     display();
//	    	     break;
//		        }
//	      	else
//	      	printf("\nno elements in linked list!!\n");
//	      	break;
//	      	
//	    case 5:  if(head!=NULL){
//	    	    y=count();
//	    	    printf("\nTHE NUMBER OF NODES IN THE LIST : %d\n",y);
//		        }
//	      	else
//	      	printf("\nno elements in linked list!!\n");
//	      	break;
//	      	
//	    case 6: printf("\nenter the location to delete: \n");
//	            scanf("%d",&pos);
//		       if((pos>=count()+1)||pos<=0||head==NULL){
//	    	printf("\ndeletion is not possible\n");
//		}
//		else{
//			delete_at_loc(pos);
//		}
//	    break;
//	    
//	    case 7:if(head==NULL){
//	    	printf("\n reverse is not possible\n");
//		}
//		else{
//			reverse();
//		}
//	    break;
//	    
//	    case 8:if(head==NULL){                             //DELETING NODE USING DATA
//	    	printf("\n deletion not possible\n");
//		}
//		      else{
//		      	printf("\nenter the data of the node to be deleted: \n");
//		      	scanf("%d",&s);
//		      	delete_data(s);
//			  }
//	    	break;
//	    	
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
//	    case 11: if(head!=NULL){
//	    	printf("\n element to be searched\n");
//	    	scanf("%d",&key);
//	    	search(key);
//		}
//		     else
//		     printf("\nthe list is empty\n");
//		     break;
//		case 12: if(head==NULL){
//			printf("\n deletion not possible\n");
//			break;
//		}
//		        else{
//		        	printf("\n enter the data whose all occurance to be deleted:\n");
//		        	scanf("%d",&a);
//		        	delete_occurance_of_data(a);
//				}
//				break;
	    case 13: printf("you are exited from the list\n");
		         exit(0);   	
	             break;
	             
		default: printf("invalid option\n");
		}
	}
}
