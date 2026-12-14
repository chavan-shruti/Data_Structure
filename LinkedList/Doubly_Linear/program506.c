#include<stdlib.h>
#include<stdio.h>

#pragma pack(1)

typedef struct node
{
   int data ; 
   struct node *next ;
   struct node *prev ;               //$

}NODE,*PNODE,**PPNODE;

void InsertFirst(PPNODE first , int iNo )
{
  PNODE newn = NULL ;

  newn = (PNODE)malloc(sizeof(NODE)) ; 

  newn->data = iNo ;
  newn->prev = NULL ;          //$
  newn->next = NULL ;

  if (*first== NULL)              //ll is emptu
  {
      *first = newn ;           //shkyato if ani else madhe same line nasu ne 
  }

  else 
  {
    newn->next = *first ;        //pahilya junya porala pakd mg insert ho 
    (*first)->prev = newn ;      //$
    (*first) = newn ;
  }





}


void InsertLast(PPNODE first , int iNo )
{
   PNODE newn = NULL ;

  newn = (PNODE)malloc(sizeof(NODE)) ; 

  newn->data = 0 ;
  newn->prev = NULL ;          //$
  newn->next = NULL ;

  if (*first== NULL)              //ll is emptu
  {
      *first = newn ;
  }

  else 
  {
   

  }


}

void DeleteFirst(PPNODE first)
{

}

void DeleteLast(PPNODE first)
{

}

void Display(PNODE first)
{
  printf("Elements of Linkedlist are : \n ");

  while (first != NULL )
  {
    printf("%d\t " , first->data) ;
    first = first->next ;

  }

  printf("NULL \n ") ; 

}

int Count(PNODE first)
{
   return 0 ; 
}

void InsertAtPos(PPNODE first ,int iNo , int iPos )
{


}

void DeleteAtPos(PPNODE first , int iPos)
{
    
}

int main()
{
  PNODE head = NULL ;
  int iRet = 0 ; 

  InsertFirst(&head ,51);
  InsertFirst(&head ,21);
  InsertFirst(&head,11) ;

  Display(head) ;
  iRet = Count(head);
  printf("No. of nodes arer : %d " , iRet) ;

    return 0 ;
}

