/*
  stack : LIFO

  stack implementation of ll , stack chya shevti jaila we need loop , but stack la shevta pahila ahe 

  No At positon operation  in stack 

  in stack, pop kel ki return value (int ) karava lagnr 
  

  2 ways in which stack can be implemented :             1. by using Array static impln 
          (Array n LL )                                   2. by using ll dyanamic implemnentation


 statck : ulta sulta pirat nhi , stack gol hotch nhi , tf singly linear ll is used in stack 
  becoz 
  
  insertfirst : push 
  insertlast : pop


  stack : ekach end ni use karata yet 
  Queue : both end are used (insert : NQ  , delete : DQ )  + display() + count()

  

  pop : delete element 
  push : insert element

*/


// SINGLYY LL


#include<stdio.h>
#include<stdlib.h>

struct node
{
   int data ;
   struct node *next ;

};

// insert-first 
void push( struct node **first , int iNo)
{

}

//delete-first        
int pop(struct node **first )
{
    return 0 ; 
}

void Display(struct node *first)
{

}

int Count(struct node *first )
{


  return 0 ; 
}




int main()
{

  struct node *head = NULL ;
  int iRet = 0 ;         // pop 
  
  push(&head , 11);
  push(&head , 21);
  push(&head , 51);
  push(&head , 101);  //top

  iRet = pop(&head);
  printf("poped node is : %d\n ", iRet);   //101 baher honr pahila

  
  iRet = pop(&head);
  printf("poped node is : %d\n", iRet);   //then 51 



  return EXIT_SUCCESS ; 
}


//generic madhe typedeef chalat nhhhi

//delete-first           - reeturn kartna jo no delete jala to return honr