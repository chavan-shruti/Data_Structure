// 8 functions (6(3+ 3)+2) 

#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)

struct node
{

  int data ;                                   
  struct node *next ;  


};  


int main()
{

    struct node obj1 , obj2 , obj3 ;

    struct node *head = NULL ;            //1st node cha base address  , japaycha tf xerox (temp)
    struct node *temp = NULL ;             // also have the base address of 1st node 
     
    obj1.data=11 ;   //nodee initialosation 
    obj2.data =21 ;
    obj3.data =51 ;

    obj1.next = &obj2 ;
    obj2.next = &obj3 ;
    obj3.next =  NULL ;


    printf("%d\n", obj1.data);   //11
    printf("%d\n",obj2.data);    //21
    printf("%d\n",obj3.data);     //51




    return 0 ;
}


/*
  for string we know last '\0' tf we use while loop 
  for singly linear linkedlist we know last 'NULL' tf we use while loop to travel 

  temp++ ---> NOT Possible 

  temp= temp->next =200
  temp = temp->next-> next = 300 

  
    while(temp != NULL )
   {
      //logic 
      
     temp = temp->next ;                 
   }

*/