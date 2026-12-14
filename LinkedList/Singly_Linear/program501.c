#include<stdlib.h>
#include<stdio.h>

#pragma pack(1)

typedef struct node
{
  int data ;
  struct node*next ;


}NODE , *PNODE , **PPNODE ;

void InsertFirst(PPNODE first , int iNo )                // no loop , first= &head 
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

void InsertLast(PPNODE first , int iNo)  // call by address  // type 2 loop , first = &head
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

     while(temp->next != NULL)          //type 2 : 6 node (loop stops at node 6 )
     {
        temp = temp->next ; 
     }

     temp->next = newn; 

   }

}

void DeleteFirst(PPNODE first)      //no loop , first = &head     //detele kartna parameter dyachi garaj nhi 
{
    PNODE temp = NULL ;


  if (*first== NULL)                           //case 1 : NODE = 0  (Linkedlist empty)
  {
      return ;              //ntg to delete 
  }

  else if((*first)->next==NULL)         //case 2 : NODE = 1 (Linkedlist contains only one 1 node)
  {
       free(*first) ;  // pahila node free kela 
       *first = NULL ; //  pt chya head madhla address kadaychy / update karych 
  }

  else                           // case 3 : NODE>1 (linkedlist conatins more than 1 node )
  {
    temp = *first ;     // pahilya node cha address preserve kela ,
        
    *first = (*first)->next ;      //  pt siranchya chya dokayt next node cha address takla  // head madhe 200 ala
    
     free(temp) ; 
}



}

void DeleteLast(PPNODE first )   // type 3 loop , first = &head 
{
    PNODE temp = NULL ;

  if (*first== NULL)                           //case 1 : NODE = 0  (Linkedlist empty)
  {
      return ;              //ntg to delete 
  }

  else if((*first)->next==NULL)         //case 2 : NODE = 1 (Linkedlist contains only one 1 node)
  {
       free(*first) ;  // pahila node free kela 
       *first = NULL ; //  pt chya head madhla address kadaychy / update karych 
  }

  else
  {
     temp = *first  ; 

     while(temp->next->next != NULL)  // direct (temp != NULL) kela ki direct shevat cha node udnar but tyachya adhichya node madhe techa address ajun pn preserve ahe (Dangling pointer) , tf tithtun pn address kadaycha asal tr temp->next->next=Null 
     {
        temp = temp->next ;
     }

     free(temp->next); 
     temp->next = NULL ; 

  }

}

//first = head = &node  , type 1 loop 
void Display(PNODE first)   // call by value  ,  first is pointing to same where head is pointing 
{
     printf("elemets of the Linkedlist are : \n ") ; 
     
     while(first != NULL )                          // type 1 : null la jaun, mg loop baher janare 
     {
        printf("| %d | -> ", first->data) ;
       first = first-> next ;
     }


     printf("NULL\n") ; 
}


int Count(PNODE first )   //first = head , type 1 loop
{
    int iCount = 0;

     while(first != NULL )                        // type 1 : null la jaun, mg loop baher janare 
     {
       first = first-> next ;
       iCount ++ ; 
     }


    return iCount ; 
}

void InsertAtPos(PPNODE first , int iNo , int iPos )   // first = &head , type 4 loop 
{
  int iSize = 0  , iCnt = 0 ;
  PNODE temp = NULL ;    
  PNODE newn = NULL ;
   

  //filter 
   iSize = Count(*first); // number of nodes in ll
   if((iPos < 1 ) ||(iPos > iSize + 1 ))
   {
    printf("Invalide position \n");
    return ; 
   }

   //position at 1 
   if (iPos == 1 )
   {
      InsertFirst(first , iNo);
   }

   //position at last 
   else if(iPos== iSize + 1 )
   {
         InsertLast(first, iNo);
   }

   //position in bTween 
   else 
   {
      temp = *first ;                 //temp = 100

      newn = (PNODE)malloc(sizeof(NODE));

      newn->data = iNo ;
      newn->next = NULL ;


      for (iCnt = 1 ; iCnt < iPos - 1 ; iCnt++ )
      {
          temp = temp->next ; 
      } 

      // next chya node madhe , navin node cha addreess taka pahila 
       newn->next = temp->next ;

       //previous node madhe , navin mode cha address taka 
            temp->next = newn ; 

   }


}

void DeleteAtPos(PPNODE first , int iPos)    
{
    PNODE temp = NULL ;      // traversal sathi
    PNODE target = NULL ;    //delete krnya sathi

    int iCnt = 0 ;
    int iSize = 0 ;   // count chi return value pakdnya sathi
    
    iSize = Count(*first) ;

    //filter 
    if ((iPos<1 ) || (iPos>iSize))
    {
        printf("invalid Position") ;
        return ; 
    }

    if(iPos==1)
    {
        DeleteFirst(first) ;
    }

    else if( iPos == iSize)
    {
        DeleteLast(first) ;
    }

    else
    {
        temp = *first  ;        // temp = 100

        for(iCnt = 1; iCnt < iPos - 1 ; iCnt++)
        {
           temp = temp-> next ;
        }

        target = temp->next ;
        temp->next = temp->next->next;  // temp->next = target->nex//previous node la next to next node la connect 
        
        free(target);
    }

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


 InsertAtPos(&head , 105 , 5 ) ; 
 Display(head);
 iRet = Count(head);
 printf("No of Node are : %d\n", iRet);


 DeleteAtPos(&head , 5) ;
 Display(head);
 iRet = Count(head);
 printf("No of Node are : %d\n", iRet);



    return EXIT_SUCCESS ;
}


/*
    Delete at Position :
  -


*/