#include<stdio.h>            //insertion of element
#include "mylib.h"
void insertelement(int[],int,int);

void main(){
	int n,a[100],pos;
	printf("enter size of array: ");
	scanf("%d",&n);
	input(a,n);
	printf("enter the position where element is inserted: ");
	scanf("%d",&pos);
	insertelement(a,n,pos);
	n=n+1;
	display(a,n);
	
}

void insertelement(int a[],int n,int pos){
	int i,key;
	for(i=n;i>pos;i--){
		a[i]=a[i-1];
	}
	printf("enter the element to be inserted:");
	scanf("%d",&key);
	a[pos]=key;
}

