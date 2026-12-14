#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)

typedef struct node
{
  int data ;                                   
  struct node *next ;  

}NODE , *PNODE , **PPNODE;   //in-line typedef 


void InsertFirst( PPNODE first ,int iNo)   
{
  // memry of LL get allocated from insertfun()
  //logic 

}

void InsertLast( PPNODE first ,int iNo)
{
  
    //logic 

}

void Display(PNODE first)
{
  //logic

}


int main()
{

  PNODE head = NULL ;   //pt sir 

   InsertFirst(&head,51);                // modifiable LL tf, &head is passed 
   InsertFirst(&head,21);
   InsertFirst(&head,11);       
  //data will be like 11 --> 21 --> 51 

    Display(head);

   InsertLast(&head,101) ;
   InsertLast(&head ,111);
   InsertLast(&head ,121) ;
   // data will be 101 --> 111 --> 121
 
   Display(head);
    
    return 0 ;
}

/*
  insert first : head doest NOT travel whole node
  insert last : head has to travel the whole nodes 


  head --> pt sir --> pt sirranchya dokyat fkt pahilya pora cha address ahe 
  tf , head = &obj1 

  for insertfirst , navin node first la add jal ki pt sirran kalavav lagnr , tf head must be updated with new insertion at first position 

  insert or delete kart asal tr we need to check jalay ka nahi 
  tf , we USE the function display() or count() 

*/