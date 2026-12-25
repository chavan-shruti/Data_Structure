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
   //logic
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
 Binary search tree

1. fastest way to search element 
2. doubly ll la bidirectional search 
3. evry node contains two max child nodes
4. binary ( only two node either 1 or 0 )
5. at time of inserting data ( large data eka side (right) la , chota data eka side (left) la )

ll mahde pn kasa pn khuth pn kiti pn data takto 

6.terms in :
- one of fastest data structure for searching operations 
- non -linear in nature 
- Every node should contains maximum two child nodes   
- Starting point of tree is called as Root 
- At the time of insertion we have to check data whether it is small or larget 
- Duplicate values are NOT allowed in BST .
- For the traversal we cannt use regular iterations(loops for while) becoz it is NON-LINEAR .---> we have to use RECURSION 
- 

head in ll = root in bst 

chota data , motha data are  compared to root value ;
tf value small then root data inserted at left side , if data larger than root data inserted at right side of root 

struct node 
{
 int data ;
 struct node *lChild ;
 struct node *rChild ;
}

diagrammatic representation , memory layout (ram varti kas disl)


*/