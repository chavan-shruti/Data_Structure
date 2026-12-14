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
   PNODE temp = NULL ;

  newn = (PNODE)malloc(sizeof(NODE)) ; 

  newn->data = iNo ;
  newn->prev = NULL ;          //$
  newn->next = NULL ;

  if (*first== NULL)              //ll is emptu
  {
      *first = newn ;
  }

  else 
  {
    temp = *first ;

    while(temp->next != NULL)
    {
       temp= temp->next ; 
    }

     temp->next = newn ;   
     newn->prev = temp ;           //temp->next->prev = temp 

  }


}

void DeleteFirst(PPNODE first)
{
   PNODE temp = NULL ;
   
   if(*first ==NULL)                    // node 0
   {
    return ;
   }

   else if((*first)->next==NULL)       // node 1 
   {
     free(*first);
     *first = NULL ; 
   }

   else                     //node>1 
   {
    temp = *first ;              // *first->next->prev 
    *first = (*first)->next ; 
    (*first)->prev = NULL ;
    free(temp) ; 
   }


}

void DeleteLast(PPNODE first)    // exact copy singly linear linked list 
{
  PNODE temp =  NULL ;

  if(*first==NULL)
  {
    return ;
  }

  else if ((*first)->next == NULL)
  {
      free(*first) ;
      *first = NULL ; 
  }

  else 
  {
    temp = *first ;

    while(temp->next->next != NULL)
    {
        temp = temp->next ; 
    }

    free(temp->next) ;
    temp->next = NULL ; 

  }

}

void Display(PNODE first)
{
  printf("Elements of Linkedlist are : \n ");

  printf("NULL<=>"); 

  while (first != NULL )
  {
    printf("| %d | <=> " , first->data) ;
    first = first->next ;

  }

  printf("NULL \n ") ; 

}

int Count(PNODE first)
{
  int iCount = 0 ;
   while (first != NULL )
  {
    iCount++ ;
    first = first->next ;

  }

   return iCount ; 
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
  InsertFirst(&head , 1) ; 

  Display(head) ;
  iRet = Count(head);
  printf("No. of nodes arer : %d  \n " , iRet) ;

  InsertLast(&head , 101 );
  InsertLast(&head , 111 );
  InsertLast(&head , 121 );

  Display(head) ;
  iRet = Count(head);
  printf("No. of nodes arer : %d \n " , iRet) ;

  DeleteFirst(&head) ; 

  Display(head) ;
  iRet = Count(head);
  printf("No. of nodes arer : %d  \n " , iRet) ;

  DeleteLast(&head ) ;
  
  Display(head) ;
  iRet = Count(head);
  printf("No. of nodes arer : %d  \n " , iRet) ;



    return 0 ;
}