#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)

struct node
{
 //declaration for singly linear linkedlist (1 ptr only)
  int data ;                                   //4
  struct node *next ;  // self referencial     //4


};   //8 byte


int main()
{

    struct node obj;

    printf("%d\n", sizeof(obj));


    return 0 ;
}