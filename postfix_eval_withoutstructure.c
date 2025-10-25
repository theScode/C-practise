#include<stdio.h>          //without structure!!!!!
#include<stdlib.h>
#include<string.h>
#include<process.h>
#define size 20
int stack[size];
int top=-1;

void push(int symbol){
	top++;
	stack[top]=symbol;
}
int pop(){
	int temp;
	temp=stack[top];
	top--;
	return temp;
}
int isoperand(char symbol){
	if(symbol>='0'&&symbol<='9'){
		return 1;
	}
	else
	return 0;
}

int isoperator(char symbol){
	switch(symbol){
		case '+':return 1;
		case '-':return 1;
		case '*':return 1;
		case '/':return 1;
		case '%': return 1;
		default:  return 0;
		}
}

int evaluate(char postexp[]){
	char symbol;
	int i,result;
	for(i=0;i<strlen(postexp);i++){
		symbol=postexp[i];
		if(isoperand(symbol)){
			push(symbol-48);     // here symbol's ascii value is taken
		}
		else if(isoperator(symbol)){
			int op1,op2,result;
			op2=pop();
			op1=pop();
			switch(symbol){
			case '+': result=op1+op2;
			break;
			case '-': result=op1-op2;
			break;
			case '*': result=op1*op2;
			break;
			case '/': result=op1/op2;
			break;
			case '%': result=op1%op2;
			break;
			}
			push(result);
		}
		else{
		printf("enter valid operator:\n");
		exit(1);
	}
}
        result=pop();
        return result;
}

void main(){
	int answer;
	char postexp[size];
	printf("enter the postfix expression: ");
	gets(postexp);
	answer=evaluate(postexp);
	printf("the evaluated answer is: %d ",answer);
}
