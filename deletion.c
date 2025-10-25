#include<stdio.h>            //deletion of element
#include "mylib.h"
void deletion(int[],int,int);

void main(){
	int n,a[100],pos;
	printf("enter size of array: ");
	scanf("%d",&n);
	input(a,n);
	printf("enter the position where element is deleted : ");
	scanf("%d",&pos);
	deletion(a,n,pos);
	n=n-1;
	display(a,n);
	
}

void deletion(int a[],int n,int pos){
	int i,key;
	for(i=pos;i<(n-1);i++){
		a[i]=a[i+1];
	}
}

