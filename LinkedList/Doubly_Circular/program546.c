// DOUBLY CIRCULAR LL

#include<stdio.h>
#include<stdlib.h>

typedef struct node 
{
   int data ;
   struct node *next ;
   struct node *prev ;

}NODE , *PNODE , **PPNODE ;


void InsertFirst(PPNODE first ,PPNODE last ,  int iNo)
{
  PNODE newn = NULL ;
  newn = (PNODE )malloc(sizeof(NODE));

  newn->data= iNo ;
  newn->next = NULL ;
  newn->prev = NULL ;


  if (*first ==NULL && *last== NULL) 
  {
   *first = newn ;
   *last = newn ;
  }

  else
  {
    newn->next= *first ;
    (*first)->prev = newn ;
    *first = newn ;
  }

  (*last)->next = *first ; 
  (*first)->prev= *last ;

}

void InsertLast (PPNODE first,PPNODE last , int iNo)
{
   
  PNODE newn = NULL ;
  newn = (PNODE )malloc(sizeof(NODE));

  newn->data= iNo ;
  newn->next = NULL ;
  newn->prev = NULL ;

    if (*first ==NULL && *last== NULL) 
  {
    *first = newn ;
    *last = newn ;
  }

  else
  {
     newn->prev = *last ;
    (*last)->next = newn ;
     *last = newn ; 
  }

(*last)->next = *first ;
(*first)->prev = *last ;

}

void DeleteFirst(PPNODE first , PPNODE last )
{
  
    if (*first == NULL && *last == NULL)
    {
        return ;
    }

    else if (*first == *last)   //((*first)->next == (*first)->prev)
    {
        free(*first);
        *first = NULL ;
        *last = NULL ; 
    }

    else
    {
      *first = (*first)->next ;
      free((*first)->prev);              //(*last)->next)

      (*first)->prev = *last ;
      (*last)->next = *first ; 
    }

\

}

void DeleteLast(PPNODE first  , PPNODE last )
{
    if (*first == NULL && *last == NULL)
    {
        return ;
    }

    else if (*first == *last )
    {
        free(*first);
        *first = NULL ;
        *last = NULL ;
    }
   
    else
    {
      *last = (*last)->prev ;
      
      free((*last)->next) ;

      (*last)->next  = *first ;
      (*first)->prev = *last ;

    }

    

}

void Display(PNODE first  , PNODE last)
{

    printf("Elements of LL are : \n"); 

    if(first== NULL && last== NULL)
    {
        return ;
    }

    else
    {
        do
        {
        printf("| %d | <=> ", first->data);
        first = first->next ;

        }while(first != last->next ) ;

        printf("\n");
    }

}

int Count(PNODE first , PNODE last )
{
   int iCount = 0 ;

   do
        {
         iCount++ ;
        first = first->next ;

        }while(first != last->next ) ;

    return iCount  ;
}

void InsertAtPos(PPNODE first ,PPNODE last , int iPos , int iNo)
{
  PNODE newn = NULL ;
  PNODE temp = NULL ;
  
  int iCnt = 0 ;
  int iSize = 0 ;
  iSize = Count(*first , *last );


  if (iPos>iSize+1 || iPos<1)
  {
    printf("invalid postion ");
    return ; 
  }

  if (iPos==1)
  {
    InsertFirst(first , last , iNo);
  }

  else if (iPos==iSize+1)
  {
    InsertLast(first , last , iNo);
  }

  else
  {
    newn = (PNODE )malloc(sizeof(NODE));

    newn->data= iNo ;
    newn->next = NULL ;
    newn->prev = NULL ;

    temp = *first ; 
   
    for (iCnt=1 ; iCnt<iPos-1 ; iCnt++)
    {
       temp = temp->next ;
    }

    //right side of ll
    newn->next = temp->next ;
    temp->next->prev = newn ;


    //left side of ll ;

     newn->prev = temp ;
    temp->next = newn ;
   
  }

}

void DeleteAtPos(PPNODE first , PPNODE last , int iPos)
{
   PNODE temp = NULL ;
  
  
  int iCnt = 0 ;
  int iSize = 0 ;
  iSize = Count(*first , *last );


  if (iPos>iSize || iPos<1)
  {
    printf("invalid postion ");
    return ; 
  }

  if(iPos==1)
  {
    DeleteFirst(first , last );
  }

  else if (iPos==iSize)
  {
     DeleteLast(first , last );
  }

  else
  {
    temp= *first ;

    for (iCnt=1 ; iCnt<iPos -1 ; iCnt ++)
    {
        temp = temp->next ;
    }

                                                
    temp->next = temp->next->next ;

    free(temp->next->prev );

    temp->next->prev = temp ;
    
    ; 

  }
    
}

int main()
{
 
    PNODE head = NULL ;
    PNODE tail = NULL ;
    int iRet  = 0 ;

    InsertFirst(&head , &tail , 101);
    InsertFirst(&head , &tail , 51);
    InsertFirst(&head , &tail , 21);
    InsertFirst(&head , &tail , 11);

    Display(head , tail); 
    iRet = Count(head , tail );
    printf("Number of node are : %d \n", iRet );

    InsertLast(&head , &tail , 111);
    InsertLast(&head , &tail , 121 );
    Display(head , tail); 
    iRet = Count(head , tail );
    printf("Number of node are : %d \n", iRet );

    DeleteFirst(&head , &tail );
    Display(head , tail); 
    iRet = Count(head , tail );
    printf("Number of node are : %d \n", iRet );

    DeleteLast(&head , &tail );
    Display(head , tail); 
    iRet = Count(head , tail );
    printf("Number of node are : %d \n", iRet );

    InsertAtPos(&head , &tail  , 3 , 755) ; 
     Display(head , tail); 
    iRet = Count(head , tail );
    printf("Number of node are : %d \n", iRet );

    DeleteAtPos(&head , &tail , 3);
    Display(head , tail); 
    iRet = Count(head , tail );
    printf("Number of node are : %d \n", iRet );

    return 0 ;
}