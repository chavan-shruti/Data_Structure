
// Stack 

//insert first : no if-else 
/*
   head ptr = address of node 
   first ptr = address of head 

   empty : head = null , first = null ;

   newn->next = *first 
   *first = newn 


   stack emepty : indicates -1 if empty 
   stack not empty : return number  

*/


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
   struct node *newn = NULL ;
   newn = (struct node *)malloc(sizeof(struct node));

   newn->data = iNo ;
   newn->next = NULL ;
 
   newn->next = *first ;
   *first = newn ; 

}

//delete-first        
int pop(struct node **first )
{
     int iRet = 0;                      // (pahilya chya shirt vrcha value store kryla )
     struct node *temp = NULL ;        // (jya chya shirt vr cha data kadaycha tyach adddreszz)


    if (*first == NULL)  //stack is empty 
    {
        printf("stack is empty\n ");
        return -1 ;
    }

    else  // at least 2 node 
    {
      iRet= (*first) ->data ;
      temp = *first ;

      *first= (*first)->next ;

      free(temp);

       return iRet; 

    }

   
}

void Display(struct node *first)
{

    printf("elements of stack are : \n ");

    

    while(first != NULL)
    {
        printf("|%3d| \n ",first->data);          // width specifier 
        first = first ->next ;
    }

  

}

int Count(struct node *first )
{
    int iCount  = 0 ;

     while(first != NULL)
    {
        iCount++ ;
        first = first ->next ;
    }

  return iCount ; 
}




int main()
{

  struct node *head = NULL ;
  int iRet = 0 ;         // pop 
 
  
  push(&head , 11);
  push(&head , 21);
  push(&head , 51);
  push(&head , 61);
  push(&head , 71);
  push(&head , 101);  //top

   Display(head);
   iRet= Count(head);
   printf("no of elements are : %d \n", iRet);

  iRet = pop(&head);
  printf("poped node is : %d\n ", iRet);   //101 baher honr pahila

  
  iRet = pop(&head);
  printf("poped node is : %d\n", iRet);   //then 51 

     Display(head);
   iRet  = Count(head);
   printf("no of elements are : %d \n", iRet);



  return EXIT_SUCCESS ; 
}
