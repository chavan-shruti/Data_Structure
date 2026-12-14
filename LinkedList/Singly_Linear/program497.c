#include<stdlib.h>
#include<stdio.h>

#pragma pack(1)

typedef struct node
{
  int data ;
  struct node*next ;


}NODE , *PNODE , **PPNODE ;

void InsertFirst(PPNODE first , int iNo )
{
   PNODE newn = NULL ;

   newn = (PNODE)malloc(sizeof(NODE));

   newn->data = iNo ;
   newn->next = NULL ;

   if(*first == NULL )
   {
      *first = newn ;
   }

   else
   {
     newn->next = *first ;  // pahilya junya pora chya khandya vr hat thevla pahila  
     *first = newn ;           //pt sir la sngitla navin mulga aala 
   }


}

void InsertLast(PPNODE first , int iNo)  // call by address 
{
    PNODE newn = NULL ;
    PNODE temp = NULL ;


   newn = (PNODE)malloc(sizeof(NODE));

   newn->data = iNo ;
   newn->next = NULL ;

   if(*first == NULL )
   {
      *first = newn ;
   }

   else
   {
     temp = *first ;

     while(temp->next != NULL) ;         //type 2 : 6 node (loop stops at node 6 )
     {
        temp = temp->next ; 
     }

     temp->next = newn; 

   }

}

void Deletefirst(PPNODE first)          //detele kartna parameter dyachi garaj nhi 
{

}

void DeleteLast(PPNODE first )
{

}

void Display(PNODE first)   // call by value 
{
     printf("elemets of the Linkedlist are : \n ") ; 
     
     while(first != NULL )                          // type 1 : null la jaun, mg loop baher janare 
     {
        printf("| %d | -> ", first->data) ;
       first = first-> next ;
     }


     printf("NULL\n") ; 
}


int Count(PNODE first )
{
    int iCount = 0;

     while(first != NULL )                        // type 1 : null la jaun, mg loop baher janare 
     {
       first = first-> next ;
       iCount ++ ; 
     }


    return iCount ; 
}

void InsertAtPos(PPNODE first , int iNo , int iPos )
{


}

void DeleteAtPos(PPNODE first , int iPos)    
{

}

int main()
{
 PNODE head = NULL ;
  int iRet = 0 ;


 InsertFirst(&head , 51 );
 InsertFirst(&head , 21 );
 InsertFirst(&head , 65);

 Display(head);

 iRet = Count(head);

 printf("No of Node are : %d\n", iRet);

 InsertLast(&head,101);
 InsertLast(&head,111);
 InsertLast(&head,121); 

 
 Display(head);

 iRet = Count(head);

 printf("No of Node are : %d\n", iRet);

    return EXIT_SUCCESS ;
}

/*


*/