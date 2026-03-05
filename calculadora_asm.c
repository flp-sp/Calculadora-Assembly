// calculadora em C com calculo em asm
#include <stdio.h>
#include <string.h>

int num1;
int num2;
char op;

char resultado;

void input();
void sum();
void sub();
void times();
void div();

int main()
{
    input();

    switch(op)
    {
        case '+':
            sum();
            break;
        case '-':
            sub();
            break;
        case 'x':
            times();
            break;
        case '/':
            div();
            break;
    }

    return 0;
}

void input()
{
    printf("Insira o numero 1: ");
    scanf("%d",&num1);

    printf("Insira o numero 2: ");
    scanf("%d",&num2);

    printf("Insira o operador: ");
    scanf(" %c",&op);
}

void sum()
{
    asm(
        ".intel_syntax noprefix\n"
        "mov rax,%1\n"
        "add rax,%2\n"
        "add rax,48\n"
        "mov [%0],rax\n"

        "mov rax,1\n"
        "mov rdi,1\n"
        "mov rsi,%0\n"
        "mov rdx,1\n"      
        "syscall\n"
        ".att_syntax\n"
        :
        :"r"(&resultado),"r"((long)num1), "r"((long)num2)
        :"rax","rdi","rsi","rdx","memory"
    );
    printf("\n");
}

void sub()
{
    char minus = '-';
    asm(
        ".intel_syntax noprefix\n"
        "mov rax,%1\n"
        "sub rax,%2\n"
        "add rax,48\n"

        "cmp rax,48\n"
        "jl negt\n"
        "jmp posi\n"

        "negt:\n"
        "mov rbx,48\n"
        "sub rbx,rax\n"
        "add rbx,48\n"
        "mov [%0],rbx\n"

        "mov rax,1\n"
        "mov rdi,1\n"
        "mov rsi,%3\n"
        "mov rdx,1\n"      
        "syscall\n"

        "mov rax,1\n"
        "mov rdi,1\n"
        "mov rsi,%0\n"
        "mov rdx,1\n"      
        "syscall\n"

        "jmp exit\n"

        "posi:\n"
        "mov [%0],rax\n"

        "mov rax,1\n"
        "mov rdi,1\n"
        "mov rsi,%0\n"
        "mov rdx,1\n"
        "syscall\n"

        "exit:\n"
        "mov rax,60\n"
        "mov rdi,0\n"
        "syscall\n"

        ".att_syntax\n"

        :
        :"r"(&resultado),"r"((long)num1), "r"((long)num2), "r"(&minus)
        :"rax","rdi","rsi","rdx","rbx","memory"
    );
    printf("\n");
}

void times()
{
    asm(
        ".intel_syntax noprefix\n"
        "mov rax,%1\n"
        "imul rax,%2\n"
        "add rax,48\n"
        "mov [%0],rax\n"

        "mov rax,1\n"
        "mov rdi,1\n"
        "mov rsi,%0\n"
        "mov rdx,1\n"      
        "syscall\n"
        ".att_syntax\n"
        :
        :"r"(&resultado),"r"((long)num1), "r"((long)num2)
        :"rax","rdi","rsi","rdx","memory"
    );
    printf("\n");
}

void div()
{
    asm(
        ".intel_syntax noprefix\n"
        "mov rax,%1\n"
        "div rax,%2\n"
        "add rax,48\n"
        "mov [%0],rax\n"

        "mov rax,1\n"
        "mov rdi,1\n"
        "mov rsi,%0\n"
        "mov rdx,1\n"      
        "syscall\n"
        ".att_syntax\n"
        :
        :"r"(&resultado),"r"((long)num1), "r"((long)num2)
        :"rax","rdi","rsi","rdx","memory"
    );
    printf("\n");
}