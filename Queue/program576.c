

// Queue template  (FIFO)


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

}

//delete-first        
int deQueue(struct node **first )
{
    return 0 ; 
}

void Display(struct node *first)
{

}

int Count(struct node *first )
{


  return 0 ; 
}




int main()
{

  struct node *head = NULL ;
  int iRet = 0 ;         // pop 
  
  enQueue(&head , 11);
  enQueue(&head , 21);
  enQueue(&head , 51);
  enQueue(&head , 101);  //top

  iRet = deQueue(&head);
  printf("removed elemnt  is : %d\n ", iRet);   //101 baher honr pahila

  
  iRet = deQueue(&head);
  printf(" removed element is : %d\n", iRet);   //then 51 



  return EXIT_SUCCESS ; 
}


//generic madhe typedeef chalat nhhhi

//delete-first           - reeturn kartna jo no delete jala to return honr