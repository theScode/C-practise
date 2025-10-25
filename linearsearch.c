#include<stdio.h>               //linearsearch
#include"mylib.h"
 void linearsearch(int[],int,int);
 
 void main(){
 	int a[20],i,key,n;
 	printf("enter the size of array: ");
 	scanf("%d",&n);
 	input(a,n);
 	printf("enter the element to be searched for: ");
 	scanf("%d",&key);
 	linearsearch(a,n,key);
 }
 
 void linearsearch(int a[],int n, int key){
 	int i,found=0,pos;
 	for(i=0;i<n;i++){
 		if(a[i]==key){
 			found=1;
 			pos=(i+1);
 			break;
		 }
	 }
	 if(found==1)
	 printf("the element is found at position %d ",pos);
	 else
	 printf("element not found ");
 }
