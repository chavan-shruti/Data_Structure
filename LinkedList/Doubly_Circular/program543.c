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

    else if ((*first)->next == (*first)->prev)
    {
        free(*first);
        *first = NULL ;
    }

    else
    {
      *first = (*first)->next ;
      free((*last)->next); 
    }

      (*first)->prev = *last ;
      (*last)->next = *first ; 



}


void DeleteLast(PPNODE first  , PPNODE last )
{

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
        printf("| %d | -> ", first->data);
        first = first->next ;

        }while(first != last->next ) ;


        printf("NULL\n");
    }


}

int Count(PNODE first , PNODE last )
{

    return 0 ;
}


void InsertAtPos(PPNODE first ,PPNODE last , int iPos , int iNo)
{

}

void DeleteAtPos(PPNODE first , PPNODE last , int iPos)
{
    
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
    Display(head , tail); 

    DeleteFirst(&head , &tail );
    Display(head , tail); 
    iRet = Count(head , tail );
    printf("Number of node are : %d \n", iRet );



    return 0 ;
}