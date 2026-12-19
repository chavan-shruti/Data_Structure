/*
  //SINGLY CIRCULAR LINKEDLIST 

  1. continous traversal
  2. pt teacher chy dokyat 2 main ptr (head ani tail ) cha address 
  3. konyat  pn node madhe NULL yenar nhi 

  //shevatchya next madhe pahilya cha address  : (*last)->next = *first compulsory in circular ll 

  //do-while (condition loop madheun baher padklya vr check hoti )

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

    if ((*first)==NULL && (*last)== NULL)     //LL is Empty
     {
        *first = newn ;
        *last = newn ;

        //(*last)->next = *first ;  //shevatchya next madhe pahilya cha address 
     }

     else                               // LL contains atleast one node 
     {
         newn->next = *first ;
         *first= newn ;

     //   (*last)->next = *first
     }

       (*last)->next = *first ; 

}

void InsertLast(PPNODE first , PPNODE last , int iNo)
{
  PNODE newn = NULL ;
    newn = (PNODE)malloc(sizeof(NODE)) ;

    newn->data = iNo ;
    newn->next = NULL ;

    if ((*first)==NULL && (*last)== NULL)     //LL is Empty
     {
        *first = newn ;
        *last = newn ;
     }

     else
     {
         (*last)->next = newn ;
         *last= newn ;                   // pt sir la kalav shevt cha mulga aala 
    
     }

    (*last)->next = *first  ;     

}



void DeleteFirst(PPNODE first , PPNODE last)
{
      PNODE temp = NULL ;   

    if((*first == NULL) && (*last==NULL))         // LL empty
     {
        return ;
     }

     else if (*first == *last )                   // LL is 1
     {
        free(*first) ;            //free(*last)
        *first = NULL ;
        *last = NULL ;
     }

     else 
     {
        temp= *first ;
        *first = (*first)->next ; 
        free(temp) ;              //free(*last->next)       we use this without temp pointer 
        (*last)->next = *first ;


     }
}

void DeleteLast(PPNODE first , PPNODE last)
{
     if((*first == NULL) && (*last==NULL))         // LL empty
     {
        return ;
     }

     else if (*first == *last )                   // LL is 1
     {
        free(*first) ;            //free(*last)
        *first = NULL ;
        *last = NULL ;
     }

     else 
     {
        


     }

}



void Display(PNODE first , PNODE last)
{
    printf("Elements of the Linkedlist are : \n") ;


    //filter for empty LL 
    if (first== NULL && last == NULL)
    {
        return ;
    }

    do 
    {
      printf("| %d |->", first->data);
      first = first ->next ;
    } while(first != last->next ) ;  // loop band karaychi condition
    
  printf("\n") ;               //no null in circular ll 

}

int Count(PNODE first , PNODE last)
{
    int iCount =0 ;

     if(first == NULL && last == NULL)
    {
        return 0  ; 
    }

    do 
    {
      iCount++ ;
      first = first ->next ;
    } while(first != last->next ) ;
    

    return iCount ;
}

void InsertAtPos(PPNODE first , PPNODE last , int iNo , int iPos)
{
   PNODE newn = NULL ;
   PNODE temp = NULL ;
   int iCnt = 0;
   int iSize = 0;

   iSize=Count(*first , *last);


   if (iPos>iSize+1 || (iPos<1))
   {
    printf("invalid position ");
    return  ;
   }

   if(iPos==1)
   {
    InsertFirst(first , last , iNo);
   }

   else if (iPos== iSize+1)
   {
    InsertLast(first , last , iNo);
   }

   else
   {
        newn = (PNODE)malloc(sizeof(NODE));
        newn->data= iNo ;
        newn->next = NULL ;

        temp=*first ;

        for (iCnt=1 ; iCnt<iPos-1 ; iCnt++)
        {
            temp = temp -> next ;
        }

        newn->next = temp->next ;
        temp->next = newn ; 

   }

}

void DeleteAtPos(PPNODE first , PPNODE last , int iPos)
{
   PNODE target = NULL ;
   PNODE temp = NULL ;

   int iCnt = 0;
   int iSize = 0;

   iSize=Count(*first , *last);


   if (iPos>iSize || (iPos<1))
   {
    printf("invalid position ");
    return ;
   }

   if(iPos==1)
   {
    DeleteFirst(first , last );
   }

   else if (iPos== iSize)
   {
    DeleteLast(first , last );
   }

   else
   {
     

        temp=*first ;

        for (iCnt=1 ; iCnt<iPos-1 ; iCnt++)
        {
            temp = temp -> next ;
        }

        target = temp->next ;
        temp->next = temp->next->next ;

        free(target ); 
   }


}




int main()
{
    PNODE head = NULL ;
    PNODE tail = NULL ;           //$                                                    //$
    int iRet = 0;

    Display(head, tail);      // isuue solve by using filter 
    iRet = Count(head,tail);
    printf("number of node are: %d\n",iRet);


    InsertFirst(&head , &tail , 51) ;
    InsertFirst(&head , &tail , 21) ;
    InsertFirst(&head , &tail , 11) ;

    Display(head,tail);
    iRet = Count(head,tail);
    printf("number of node are: %d\n",iRet);

    InsertLast(&head , &tail , 111) ;
    InsertLast(&head , &tail , 121) ;
    InsertLast(&head , &tail , 151) ;
    
    Display(head,tail);
    iRet = Count(head,tail);
    printf("number of node are: %d\n",iRet);

   
    DeleteFirst(&head , &tail ) ;
      Display(head,tail);
    iRet = Count(head,tail);
    printf("number of node are: %d\n",iRet);

    DeleteAtPos(&head , &tail , 4 );
     Display(head,tail);
    iRet = Count(head,tail);
    printf("number of node are: %d\n",iRet);

 

    return 0 ;
}
