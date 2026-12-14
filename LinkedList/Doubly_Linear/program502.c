#include<stdlib.h>
#include<stdio.h>

#pragma pack(1)

struct node
{
   int data ; 
   struct node *next ;
   struct node *prev ;  //$

};


typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

int main()
{
  PNODE head = NULL ;

    return 0 ;
}


//memory gets allocated in order in which variable are declarerd