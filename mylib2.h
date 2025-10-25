#include<stdio.h>
extern void input(int[],int);
extern void display(int[],int);
extern void linearsearch(int[],int,int);
extern void binarysearch(int[],int,int);
extern void bubblesort(int[],int);
extern void selectionsort(int[],int);
extern void insertionsort(int[],int);
extern void insertelement(int[],int,int);
extern void deletion(int[],int,int);


void input(int a[],int n){
	int i;
	for(i=0;i<n;i++){
		printf("enter %d element of array: ",(i+1));
		scanf("%d",&a[i]);
	}
}

void display(int a[],int n){
	int i;
	printf("sorted array : ");
	for(i=0;i<n;i++){
		
	printf("%d",a[i]);
}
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
 
 void selectionsort(int a[],int n){
	int i,j,temp;
	for(i=0;i<(n-1);i++){
		for(j=(i+1);j<n;j++){
			if(a[i]>a[j]){
				temp=a[i];
				a[i]=a[j];
				a[j]=temp;
			}
			}
	}
	printf("array by using selection sort is :::");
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

void insertelement(int a[],int n,int pos){
	int i,key;
	for(i=n;i>pos;i--){
		a[i]=a[i-1];
	}
	printf("enter the element to be inserted:");
	scanf("%d",&key);
	a[pos]=key;
}

void deletion(int a[],int n,int pos){
	int i,key;
	for(i=pos;i<(n-1);i++){
		a[i]=a[i+1];
	}
}

