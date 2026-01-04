#include<stdio.h>
#include<conio.h>
#include<string.h>
void converter(char infix[],char postfix[]);
void push(char x);
char pop();
int precedence(char);
char stack[30];
int top=-1;
void main(){
    char infix[30],postfix[30];
    printf("\nEnter an infix expression : ");
    gets(infix);
    converter(infix,postfix);
    printf("\n Infix Expression : %s \nPostfix Expression : %s ",infix,postfix);

}
int precedence(char x){
    if(x=='(')
     return 0;
    if(x=='+'||x=='-') 
     return 1;
    if(x=='*'||x=='/'||x=='%') 
     return 2;
    return 3;
}
void push(char x){
    stack[++top]=x;
}
char pop(){
    return stack[top--];
}
void converter(char infix[], char postfix[]){
    char x, token;
    int i,j=0;
    for(i=0;infix[i]!='\0';i++){
        token = infix[i];
    if(isalnum(token)){
        postfix[j++]=token;
    }
    else if(token=='('){
        push(token);
    }
    else if(token == ')'){
        while((x=pop())!='('){
          postfix[j++]=x;
        }
    }
    else{
        while((precedence(token)<=precedence(stack[top]))&&top!=-1){
            x=pop();
            postfix[j++]=x;
        }
        push(token);
    }
    }
    while(top!=-1){
        postfix[j++]=pop();
    }
    postfix[j++]='\0';

}