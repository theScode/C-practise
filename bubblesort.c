#include<stdio.h>            //bubblesort
#include "mylib.h"
void bubblesort(int[],int);

void main(){
	int n,a[10];
	printf("enter size of array: ");
	scanf("%d",&n);
	input(a,n);
	bubblesort(a,n);
	display(a,n);
	
}

void bubblesort(int a[],int n){
	int i,j,temp,swapping;
	for(i=0;i<(n-1);i++){
		for(j=0;j<(n-i-1);j++){
			if(a[j]>a[j+1]){
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
				swapping=1;
			}
			}
			if(swapping!=1){
				break;
		}
	}
}
