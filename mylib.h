#include<stdio.h>
extern void input(int[],int);
extern void display(int[],int);

void input(int a[],int n){
	int i;
	for(i=0;i<n;i++){
		printf("enter %d element of array: ",(i+1));
		scanf("%d",&a[i]);
	}
}

void display(int a[],int n){
	int i;
	for(i=0;i<n;i++){
	printf("%d\t",a[i]);
}
}
