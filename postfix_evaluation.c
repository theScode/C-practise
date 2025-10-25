#include<stdio.h>             //with structure
#include<stdlib.h>
#include<string.h>
#include<process.h>
#define size 20

struct postfix{
	int stack[size];
	int top;
}s;

void push(int symbol){
	if(s.top==(size-1)){
		printf("overflowed!!!!!!!!!\n");
		return ;
	}
	else
	s.top=s.top+1;
	s.stack[s.top]=symbol;
}
int pop(){
	int temp;
	if(s.top==-1){
		printf("underflowed!!!!!!!!!!\n");
		return;
	}
	else
	temp=s.stack[s.top];
	s.top=s.top-1;
	return temp;
}
int isdigit(char c){
	if((c>= 0)&&(c<=9)){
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

int evaluation(char postfixexp[]){
	int i,op1,op2,result;
	char symbol;
	for(i=0;i<strlen(postfixexp);i++){
		symbol=postfixexp[i];
		while(symbol ==' '||symbol =='\t'){
			i++;
		}
		if(isdigit(symbol)){   //this if loop will work only if the value returned is greater than 0 i.e 1
	push(symbol- 48);
	}
	else if(isoperator(symbol)){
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
	printf("invalid symbol: \n");
	exit(1);
        }
}
 result=pop();
    return result;
}

void main(){
	s.top=-1;
	int answer;
	char postfixexp[size];
	printf("enter the postfix expression: ");
	gets(postfixexp);
	answer=evaluation(postfixexp);
	printf("the evaluated answer is : %d\n",answer);
	
   }
