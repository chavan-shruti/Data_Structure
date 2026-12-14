#include<stdio.h>
#include<stdlib.h>

struct node
{
    //declaration for singly linear linkedlist (1 ptr only)
  int data ;
  struct node *next ;  // self referencial


};


int main()
{

    struct node obj;

    printf("%d\n", sizeof(obj));


    return 0 ;
}