#include<stdlib.h>
#include<stdio.h>
int top=-1;
int stack[5],data,i,size;
void push()
{
 if(top==size-1)
   {
    printf("stack is full");
   }
 else
   {
    printf("\n enter the data:");
    scanf("%d",&data);
    top++;
    stack[top]=data;
    printf("\n the element is inserted");
   }
}

void pop()
{
 if(top==-1)
   {
    printf("\n stack is underflow");
   }
 else
   {
    printf("\n poped is %d",stack[top]);
    top--;
   }
}

void display()
{
 if(top==-1)
   {
    printf("\n underflow");
   }
 else
   {
    printf("\n the elements in stack are:");
    for(i=top;i>=0;i--)
       {
        printf("%d",stack[i]);
       }
    }
}

int main()
{
 int ch;
 printf("\n enter the array size:");
 scanf("%d",&size);
 do
   {
    printf("\n enter your choice\n 1. push\n 2. pop\n 3.display\n 4. to exit\n");
    scanf("%d",&ch);
    switch(ch)
    {
     case 1:push();
     	    break;
     case 2:pop();
     	    break;
     case 3:display();
     	    break;
     case 4:exit(0);
     default:printf("invalid");
    }
   }while(1);
}
     	    
