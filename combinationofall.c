#include<stdio.h>          //asking user to perform operation
#include"mylib2.h"
void choice(int);

void main(){
	int number;
	printf("enter the type of search/sort/insertion/deletion you want(1-linearsearch,2-binarysearch,3-selectionsort,4-bubblesort,5-insertionsort,6-insertingelement,7-deletion): ");
	scanf("%d",&number);
		int a[20],i,key,n,pos;
 	printf("enter the size of array: ");
 	scanf("%d",&n);
 	input(a,n);
 	
	switch(number){
		case 1: 
 	printf("enter the element to be searched for: ");
 	scanf("%d",&key);
 	linearsearch(a,n,key);
	break;
	
	case 2: 
 	printf("enter the element to be searched for: ");
 	scanf("%d",&key);
 	binarysearch(a,n,key);
 	break;
 	
 	case 3:
	selectionsort(a,n);
	display(a,n);
	break;
	
	case 4: 
	bubblesort(a,n);
	display(a,n);
	break;
	
	case 5: 
	insertionsort(a,n);
	display(a,n);
	break;
	
	case 6: 
	printf("enter the position where element is inserted: ");
	scanf("%d",&pos);
	insertelement(a,n,pos);
	n=n+1;
	display(a,n);
	break;
	
	case 7:
	printf("enter the position where element is deleted : ");
	scanf("%d",&pos);
	deletion(a,n,pos);
	n=n-1;
	display(a,n);
	break;
		
	default: printf("enter valid position");
}
}
