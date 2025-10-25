#include<stdio.h>            //insertionsort
#include "mylib.h"
void insertionsort(int[],int);

void main(){
	int n,a[10];
	printf("enter size of array: ");
	scanf("%d",&n);
	input(a,n);
	insertionsort(a,n);
	display(a,n);
	
}

void insertionsort(int a[],int n){
	int i,j,temp;
	for(i=1;i<n;i++){
		temp=a[i];
		j=i;
		while(j>0 && a[j-1]>temp){
			a[j]=a[j-1];
			j--;
		}
		a[j]=temp;
		
	}
	printf("by using insertion sort :::");
}
