#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<process.h>
#define size 30
int top=-1;
char stack[size];
char pop();
void push(char);
int precedence(char);
int isoperator(char);
int isoperand(char);
void converttopostfix(char[],char[]);

void push(char symbol){
	top++;
	stack[top]=symbol;
}
char pop(){
	char temp;
	temp=stack[top];
	top--;
	return temp;
}
int isoperand(char symbol){
	if((symbol>='a')&&(symbol<='z')||(symbol>='A')&&(symbol<='Z')||(symbol>='0')&&(symbol<='9'))
	return 1;
	else
	return 0;
}
 int precedence(char symbol){
 	switch(symbol){
 		case '+': return 2;
 		case '-': return 2;
 		case '*': return 4;
 		case '/': return 4;
 		case '^': return 6;
 		case '$': return 6;
 		case ')': return 1;
 		case '(': return 1;
	 }
 }
 int isoperator(char symbol){
 	switch(symbol){
 		case '+':
 		case '-':
 		case '*':
 		case '/': 
 		case '^': 
 		case '$':
 		case ')': 
 		case '(': return 1;
 		default: return 0;
	 }
 }
 
void converttopostfix(char infix[],char postfix[]){
	int i,j=0;
	char symbol;
	for(i=0;i<strlen(infix);i++){
		symbol=infix[i];
		if(isoperand(symbol)==1){
			postfix[j]=symbol;
			j++;
		}
		else if(symbol=='('){
			push(symbol);
		}
		else if(symbol==')'){
			while(stack[top]!='('){
				postfix[j]=pop();
				j++;
			}
			pop();
		}
		else if(isoperator(symbol)==1){
			if(precedence(symbol)>precedence(stack[top])){
				push(symbol);
			}
			else{
				while(precedence(symbol)<=precedence(stack[top])){
					postfix[j]=pop();
					j++;
				}
				push(symbol);
			}
		}
		else{
			printf("invalid symbol: %c \n",symbol);
			exit(1);
		}
	} //end of for loop
	while(top!=-1){
		postfix[j]=pop();
		j++;
	}
	postfix[j]='\0';
}


void main(){
	char infix[20],postfix[20];
	printf("enter valid string for infix: ");
	gets(infix);
	converttopostfix(infix,postfix);
	printf("the corresponding postfix string:");
	puts(postfix);
}
