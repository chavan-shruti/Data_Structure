/*
  //SINGLY CIRCULAR LINKEDLIST 

  1. continous traversal
  2. pt teacher chy dokyat 2 main ptr (head ani tail ) cha address 
  3. konyat  pn node madhe NULL yenar nhi 

*/


#include<stdlib.h>
#include<stdio.h>

typedef struct node 
{
  int data ;
  struct node *next ; 

}NODE , *PNODE , **PPNODE ;

void InsertFirst(PPNODE first , PPNODE last , int iNo)
{
    PNODE newn = NULL ;
    newn = (PNODE)malloc(sizeof(NODE)) ;

    newn->data = iNo ;
    newn->next = NULL ;

    if ((*first)==NULL && (*last)== NULL)
     {
        *first = newn ;
        *last = newn ;
        newn->next = *last ; 
     }

     

}

void InsertLast(PPNODE first , PPNODE last , int iNo)
{


}

void InsertAtPos(PPNODE first , PPNODE last , int iNo , int iPos)
{

}

void DeleteFirst(PPNODE first , PPNODE last)
{

}

void DeleteLast(PPNODE first , PPNODE last)
{

}

void DeleteAtPos(PPNODE first , PPNODE last , int iPos)
{

}


void Display(PNODE first , PNODE last)
{

}

int Count(PNODE first , PNODE last)
{
    return 0 ;
}





int main()
{
    PNODE head = NULL ;
    PNODE tail = NULL ;                                                              //$

    InsertFirst(&head , &tail , 11) ;


    return 0 ;
}

