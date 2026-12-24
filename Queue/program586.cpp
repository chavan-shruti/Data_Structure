// queue in cpp

#include<iostream>
using namespace std ;

struct node 
{
  int data ;
  struct node *next ;

};

class Queue 
{
  public : 
     struct node *first ;
     int iCount ;

      Queue ();
       void enQueue(int iNo);
       int deQueue() ;
       void Display();
       int Count() ;
};

 Queue :: Queue ()
{ 
    cout<<"object of Queue created ! "<<endl ;
    first = NULL ;
    iCount = 0 ;
}

//Insert- last 
void Queue :: enQueue(int iNo)
{
    struct node *newn = NULL ;
    struct node *temp = NULL ;

    newn = new node ;

     newn->data = iNo ;
     newn->next = NULL ;

     if(first== NULL)
     {
      first = newn ;
     }

     else
     {
      temp = first ;

      while(temp->next != NULL)
      {
        temp= temp->next ;
      }

      temp->next = newn ;

     }

    iCount++ ;
}


//Delete -First 
int Queue :: deQueue() 
{
      struct node *temp = NULL ;
      int iRet =0 ;

    if( first == NULL)
    {
     cout<<"queue is empty "<<endl ;
     return -1 ;
    }

    else
    {
      iRet = first->data ;

      temp = first ;
      first = first -> next ;
      delete(temp);

      iCount-- ;

      return iRet ;
    }

    
}

void Queue :: Display()
{

    struct node *temp= NULL ;

    printf("node of queue  are : \n"); 
  
    temp = first ;
    
    while(temp != NULL)
    {
        cout<<"|"<<temp->data<<"|-";
        temp= temp ->next ;
    }

    cout<<endl ;

}

int Queue :: Count() 
{
 
    return iCount ;
}
   
int main()
{
   Queue obj ;
   int iRet = 0 ;

   obj.enQueue(11) ;
   obj.enQueue(21) ;
   obj.enQueue(51) ;
   obj.enQueue(101);

   obj.Display();
   iRet = obj.Count();
   cout<<"no. of elements in stack are :   "<<iRet<<endl;

  iRet =  obj.deQueue();
  cout<<"Removed elment is : "<<iRet<<endl ;

   obj.Display();
   iRet = obj.Count();
   cout<<"no. of elements in stack are : \n "<<iRet<<endl;





   


    return 0 ;
}


/*
 .h file : only prototype of function
 .cpp: logic file 
 .main: only main part 
 readme : info abt program 

for regular function :
 return value__class name__::__function()

 for special function:
 class name :: class name function()     --> constructor

*/