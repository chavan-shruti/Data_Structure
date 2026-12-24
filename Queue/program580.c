
// Queue  (FIFO)

#include<stdio.h>
#include<stdlib.h>

struct node
{
   int data ;
   struct node *next ;

};

// insert-last
void enQueue( struct node **first , int iNo)
{
   struct node *newn = NULL ;
   struct node *temp = NULL ;

   newn = (struct node *)malloc(sizeof(struct node));

   newn->data = iNo ;
   newn->next = NULL ;
 
   if(*first == NULL)
   {
     *first = newn ; 
   }

   else
   {
        temp = *first ;
        while(temp->next != NULL )
        {
            temp = temp ->next ;
        }
    
        temp->next = newn ;
   }
}

//delete-first        
int deQueue(struct node **first )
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

    printf("elements of Queue  are : \n ");

    

    while(first != NULL)
    {
        printf("|%3d| - ",first->data);          // width specifier 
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
 
  
  enQueue(&head , 11);
  enQueue(&head , 21);
  enQueue(&head , 51);
 enQueue(&head , 61);
 enQueue(&head , 71);
enQueue(&head , 101);  //top

   Display(head);
   iRet= Count(head);
   printf("no of elements are : %d\n", iRet);

  iRet = deQueue(&head);
  printf("removed node is : %d\n ", iRet);   //101 baher honr pahila

  
  iRet = deQueue(&head);
  printf("removed node is : %d\n", iRet);   //then 51 

     Display(head);
   iRet  = Count(head);
   printf("no of elements are : %d\n", iRet);



  return EXIT_SUCCESS ; 
}
