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


*/

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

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

void inOrder(PNODE first)
{

    if (first != NULL)
    {
        inOrder(first->lChild);
        printf("%d\n", first->data);
        inOrder(first->rChild);
    }


}

void preOrder(PNODE first)
{

    if (first != NULL)
    {
        printf("%d\n", first->data);
        preOrder(first->lChild);
        preOrder(first->rChild);
    }
}

void postOrder(PNODE first)
{

    if (first != NULL)
    {
        postOrder(first->lChild);
        postOrder(first->rChild);
        printf("%d\n", first->data);
    }


}

bool Search(PNODE first , int iNo )
{
    bool bFlag = false ;


    while(first != NULL)
  {

        if(iNo == first->data) // root == ino
        {
          
            bFlag = true ;
            break ;
        }

        else if( iNo < first->data ) // ino<root - left side 
        {
          first = first->lChild ;
        }

        else if(iNo >first->data)  // ino>root - right side 
        {
          first = first->rChild ; 
        }
   }

    return bFlag ; 

}



int main()
{
    PNODE head = NULL ;
    bool bRet =  false ;

    Insert(&head,11);
    Insert(&head,7);
    Insert(&head,21);   
    Insert(&head,15);
    Insert(&head,9);
    Insert(&head,51);
    Insert(&head,40);
    Insert(&head,29);
    Insert(&head,5);
    Insert(&head,4);
    Insert(&head,6);  
    Insert(&head,51); 

    printf("\n Inorder Display \n");
    inOrder(head);

    printf("\n Post-Order Display \n");
    postOrder(head);

    printf("\n Pre-order Display \n");
    preOrder(head); 

    bRet= Search(head , 1); 
    if (bRet)
    {
        printf("Tree contains the entered element !\n ") ;
    }
   else
   {
    printf("tree does not contains the entered element\n") ;
   }

    return 0 ;
}



// if we want to travel whole tree: recursion 
// if we can to travel partial tree : iteration (loop)