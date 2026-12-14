#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)

typedef struct node
{
  int data ;                                   
  struct node *next ;  

}NODE , *PNODE , **PPNODE;   //in-line typedef 


void InsertFirst( PPNODE first ,int iNo)
{
  // memry of LL get allocated from insertfun()
  //logic 

}

void InsertLast( PPNODE first ,int iNo)
{
  

}



int main()
{

  PNODE head = NULL ;   //pt sir 

   InsertFirst(&head,51);                // modifiable LL tf, &head is passed 
   InsertFirst(&head,21);
   InsertFirst(&head,11);       
  //data will be like 11 --> 21 --> 51 

   InsertLast(&head,101) ;
   InsertLast(&head ,111);
   InsertLast(&head ,121) ;
   // data will be 101 --> 111 --> 121
 
    
    return 0 ;
}


/*

throught out every program we have to maintain head 


  modifiable function():
  1.InsertFirst(param1 , param)   : new node gets added before first node
  2.InsertLast(param , param )    : new node gets added after last node
  3.InsertAtPos(param ,param , param )   : new node gets added btwn node 1 and node2

  4.DeleteFirst(param )   : first node gets delete
  5.DeleteLast()    : last node gets deleted 
  6.DeleteAtPos()  : 

  non-moditifiable:
  7.Display()           
  8.count()

  return value from 1-7 is void and of count() it is int 

  logical function: are different like to search , n all 


  for modification in LL : we have to pass &head 
  no modification in LL : we have to pass head 

  //call by address 
  head is a PNODE (struct node * head)  : head gyala we need ** (PPNODE)


  head la global ki NO need of PNODE PPNODE , function la direct access kart yet , but we dont use 

*/