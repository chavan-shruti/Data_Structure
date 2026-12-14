#include<stdlib.h>
#include<stdio.h>

#pragma pack(1)

typedef struct node
{
   int data ; 
   struct node *next ;
   struct node *prev ;               //$

}NODE,*PNODE,**PPNODE;


int main()
{
  PNODE head = NULL ;

    return 0 ;
}

