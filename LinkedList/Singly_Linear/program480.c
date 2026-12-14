
#include<stdio.h>
#include<stdlib.h>



#pragma pack(1)

struct node
{

  int data ;                                   
  struct node *next ;  


};  

typedef struct node NODE  ;
typedef struct node * PNODE ;
typedef struct node ** PPNODE ;  // 2 ptr 


int main()
{
   struct node obj ;
   struct node *p = NULL ;
   struct node **q = NULL  ;

   obj.data =11 ;
   obj.next = NULL ;


   p= &obj ;
   q = &p ; 

   
    return 0 ;
}


/*
 p = &obj ;
 q = &p ;      


q---> p -----> obj 
q is a pointer pointing th base add of p , p is a pointer pointing to base address of obj 

*/