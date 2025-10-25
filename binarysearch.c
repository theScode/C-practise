#include<stdio.h>               //binarysearch
#include"mylib.h"
 void binarysearch(int[],int,int);
 
 void main(){
 	int a[20],i,key,n;
 	printf("enter the size of array: ");
 	scanf("%d",&n);
 	input(a,n);
 	printf("enter the element to be searched for: ");
 	scanf("%d",&key);
 	binarysearch(a,n,key);
 }
 
 void binarysearch(int a[],int n, int key){
 	int i,l=0,found,r=(n-1),mid;
 	while(l<=r){
 		mid=(l+r)/2;
 		if(a[mid]>key){
 			r=(mid-1);
		 }
		 else if(a[mid]<key){
		 	l=(mid+1);
		 }
		 else if(a[mid]==key){
		 	found=1;
		 	break;
		 }
	 }
	 if(found==1)
	 printf("the element is found at position %d ",mid+1);
	 else
	 printf("element not found ");
	 
 }
