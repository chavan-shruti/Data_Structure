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
    (*first)->prev = NULL ;       //$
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
    PNODE newn = NULL ;
    PNODE temp = NULL ;
    int iCnt = 0 ;
    int iSize = 0 ;

    iSize= Count(*first);

    if((iPos<1)  || (iPos>iSize + 1) )
    {
        printf("INvalid position");
        return ; 
    }

  if (iPos==1)
  {
    InsertFirst(first , iNo) ;
  }

  else if (iPos == iSize+1)
  {
    InsertLast(first , iNo) ; 
  }

  else
  {

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo ;
    newn->prev = NULL ;
    newn->next = NULL ;

    temp =*first ;

     for (iCnt=1 ; iCnt < iPos-1 ; iCnt++)
     {
         temp = temp->next ;
     }

     newn->next=temp->next ;    // pahila navin node cha hat pahila tyachya pudhya pora la pakdaycha
     temp->next->prev = newn ; // next node cha hat new node vr takla 
     temp->next = newn ;      //previous node chya haat new node la pakdla
     newn->prev = temp ;   // new node ni previous node la pakdla 
    

  }


}

void DeleteAtPos(PPNODE first , int iPos)
{
    
    PNODE target = NULL ; 
    PNODE temp = NULL ; 
    int iCnt = 0 ; 
    int iSize = 0 ; 


    if((iPos<1) || (iPos>iSize))
    {
        printf("Invalid position \n ");
        return 0 ; 
    }

    if(iPos==1)
    {
        DeleteFirst(first);
    }

    else if(iPos == iSize)
    {
        DeleteLast(first) ;
    }

    else
    {
     temp = *first ;

     for (iCnt= 1 ; iCnt< iPos-1 ; iCnt++)
     {
        temp = temp -> next ;
     }

     target = temp->next ; 
     temp->next = temp->next->next ;
     temp->next->prev = temp ; 
     
     free(target);

    }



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

 InsertAtPos(&head , 105 , 5) ;

  Display(head) ;
  iRet = Count(head);
  printf("No. of nodes arer : %d \n " , iRet) ;




    return 0 ;
}