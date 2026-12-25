// BINARY SEARCH TREE 
/*
 BTS :
 -  only insert (&head)
 -  no delete 
 -  bool search()
 - display() : 
  1.in-order (parent node center la pahije)
  2.post-order(parent node last la pahije )
  3.pre-order (parent node start la pahije )
 
 -Count :
1. countLeafNode ()
2. countPrentNode() 
3.count()

while is replaced by recursion
non - recursive code is damn hard , so inetrview madhde bolu nye 

insert : &head 
other 7 function : head


jo node pahila jato : == root node 

in case of bts , every insert is insrt at position , but it is decided at runtime 


non-linear bts becoz : two traversal path ( right side - left side )

*/

#include<stdio.h>
#include<stdlib.h>

typedef struct node 
{
   int data ;
   struct node *lChild ;
   struct node *rChild ;

} NODE , *PNODE , **PPNODE ;

void Insert(PPNODE first, int iNo )
{
   PNODE newn = NULL ;
   PNODE temp = NULL ;

   newn = (PNODE )malloc(sizeof(NODE));

   newn->data = iNo ;
   newn->lChild= NULL ;
   newn->rChild = NULL ;

   if (*first == NULL )           //tree is empty 
   {
        *first = newn ;
        return ; 
   }

   else                          //tree contains atleast one node 
   {
      temp = *first ;

      while(1)                //unconditional loop 
      {
        
        if (iNo==temp->data)          // duplicate element
        {
          printf("unable to insert : Duplicate element ");
          free(newn) ;
          break ;
        }

        else if (iNo < temp->data)        // small data goes to left side 
        {
            if(temp->lChild == NULL)
            {
                temp->lChild = newn ; 
                break ;
            }
            
            temp = temp->lChild ;


        }
          
        else if (iNo>temp->data)     // large data , goes to right side 
        {
               if(temp->rChild == NULL)
            {
                temp->rChild = newn ; 
                break ;
            }
            
            temp = temp->rChild ;

        }


      }

   }

}


int main()
{
    PNODE head = NULL ;

    Insert(&head,21);   // root 
    Insert(&head,11);  // left
    Insert(&head,51); //right 



    return 0 ;
}


/*
 while (1)  : unconditional loop  , jo prent break ; liht nahi tith parent pirnar 
 while(): infinite loop 



*/