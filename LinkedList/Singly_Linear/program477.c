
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

    struct node *head = NULL ;            //1st node cha base address  , heap japaycha tf xerox (temp)
    struct node *temp = NULL ;             //1st node cha base address 
     


    obj1.data=11 ;   //nodee initialosation 
    obj2.data =21 ;
    obj3.data =51 ;

    obj1.next = &obj2 ;
    obj2.next = &obj3 ;
    obj3.next =  NULL ;


   head = &obj1 ;
   temp = head ;            //100 = 100 

   printf("%d\n",temp ->data); 
   temp = temp->next ;                 //200

   printf("%d\n",temp ->data); 
   temp = temp->next ;                 //300

   printf("%d\n",temp ->data); 
   temp = temp->next ;                 //null

   
   

    return 0 ;
}
