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
  
      PNODE newn = NULL ; // pointer banla 

    newn = (PNODE)malloc(sizeof(NODE));  //memory allocate 

    newn->data= iNo;                  // node initialize
    newn->next = NULL ; 

    if(*first == NULL)   // indicates LL is empty 
    {
        *first = newn ;  //    head madhe 1st node cha address taktoy 
    }

    else     //if LL contains atleast one node 
    {
        newn->next = *first ;  // navin node madhe adhicha node cha adreess takla 
        *first = newn ;      // head madhun 1st node cha addresss update kela 
    }


}

void InsertLast( PPNODE first ,int iNo)
{
    
    PNODE newn = NULL ; // pointer banla 
    PNODE temp = NULL ;

    newn = (PNODE)malloc(sizeof(NODE));  //memory allocate 

    newn->data= iNo;                  // node initialize
    newn->next = NULL ; 

    if(*first == NULL)   // indicates LL is empty 
    {
        *first = newn ;  //    head madhe 1st node cha address taktoy 
    }

    else     //if LL contains atleast one node 
    {
        temp = *first ;
        
        while(temp->next != NULL)      //jo prent tujya node chya next madhe null yet nhi        //while(temp != Null )
        {
         temp = temp -> next ;
        }

        temp->next = newn;  
    }

     

}

void Display(PNODE first)  // non modifiable tf , head is passed , tf gyala PNODE 
{
    printf("elements of Linkedlist are : \n ");

    while(first != NULL )
    {
        printf(" | %d | -> ",first->data);
        first = first -> next ; 
 
    }

}

int Count( PNODE first)
{
    int iCount = 0 ;

     while(first != NULL )
    {
        iCount++ ; 
        first = first -> next ; 

        printf("NULL\n"); 
    }

}


int main()
{

  PNODE head = NULL ;   //pt sir 
  int iRet = 0 ;  // count chi retun

   InsertFirst(&head,51);                // modifiable LL tf, &head is passed 
   InsertFirst(&head,21);
   InsertFirst(&head,11);       
  //data will be like 11 --> 21 --> 51 

   Display(head);
   
   iRet = Count(head);

    printf("Number of nodes are : %d\n", iRet); 


   InsertLast(&head,101) ;
   InsertLast(&head ,111);
   InsertLast(&head ,121) ;
   // data will be 101 --> 111 --> 121
 
   Display(head);

    

    return 0 ;
}


/// node banavycgh : malloc() 
// node ghalvaychy : free()

/*
   while(temp != Null )     -- sgla piraychy 

   while(temp->next != NULL)   --shevat chya chya next madhe null yet nhi to prent 
   
 if 5 node ahet :(delete last)

  delete last la aplela node 4 chya address vrun node 5 la udvav lagnr 
  becoz node chya next madhe node 5 cha address ahe , tf we cannt directly delete node 5 
  tf , while(temp->next->next = NULL )

  free karyla adrress pathv lagt. 


*/