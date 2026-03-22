#include <stdio.h>
#define MAX_STACK 1024
typedef enum {
    TOK_OPERAND = 0,
    TOK_OPRATOP = 1,
    OP_PUSH = 2,
    OP_POP = 3,
    OP_PLUS = '+',
    OP_MINUS = '-',
    OP_MULTIPLY = '*',
    OP_DIVIDE = '/',
    OP_POWER = '^',
    OP_MOD = '%',
    OP_RPAREN = ')',
    OP_LPAREN = '(',
    OP_BAD = 11
}type_token;
typedef struct Operations {
 type_token symbole;
 double  value ;
 int precedance_in_stack;
 int precedance_out_stack;
} operation ;
typedef struct STACK
{
    double Stack[MAX_STACK];
    int pointer_stack ;
    operation pro[MAX_STACK];
    int size_pro;
    int halt;
}STACK;

int main(){
    printf("hello World \n");
   
  
    return 0 ;
}