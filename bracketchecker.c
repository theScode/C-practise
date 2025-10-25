#include<stdio.h>                       //paranthesis checker
#include<process.h>
#include<string.h>
#define size 10
char stack[size];
int top=-1;
void push(char x){
	top++;
	stack[top]=x;
}
char pop(){
	char temp;
	temp=stack[top];
	top--;
	return temp;
}
int ismatched(char a,char x){
	if(a=='['&& x==']')
	return 1;
	else if(a=='('&& x==')')
	return 1;
	else if(a=='{'&&x=='}')
	return 1;
	
	else
	return 0;
}
int isbalanced(char exp[]){
	int i;
	char temp;
	for(i=0;i<strlen(exp);i++){
		if((exp[i]=='(')||(exp[i]=='[')||(exp[i]=='{')){
			push(exp[i]);
		}
		else if((exp[i]==')')||(exp[i]==']')||(exp[i]=='}')){
			if(top==-1){
				printf("right para are more than left para\n");
				return 0;
			}
			else{
			temp= pop();
			if(ismatched(temp,exp[i])==0){
				printf("(mismatched) brackets are : \n");
				printf("%c and %c : \n",temp,exp[i]);
				return 0;
			}
			else
			continue;
		}
	}
}
if(top==-1){
		printf("balanced expression\n");
		return 1;
	}
	else {
		printf("left para are more than right para\n");
		return 0;
	}
}

void main(){
	int valid;
	char exp[size];
	printf("enter the expression\n");
	gets(exp);
	valid=isbalanced(exp);
	if(valid==1){
		printf("expression is valid \n");
	}
	else
	printf("invalid exp\n");
}
