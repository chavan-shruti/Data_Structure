// stack in cpp

#include<iostream>
using namespace std ;

struct node 
{
  int data ;
  struct node *next ;

};

class Stack
{
  public : 
     struct node *first ;
     int iCount ;

  public :
       Stack();
       void push(int iNo);
       int pop() ;
       void Display();
       int Count() ;
};

Stack::Stack()
{ 
    cout<<"object of stack created ! "<<endl ;
    first = NULL ;
    iCount = 0 ;
}

//Insert-First 
void Stack :: push(int iNo)
{
    struct node *newn = NULL ;
    newn = new node ;

     newn->data = iNo ;
     newn->next = NULL ;

     newn->next = first ;
     first = newn ;

     iCount++  ; 
}


//Delete -First 
int Stack :: pop() 
{
      struct node *temp = NULL ;
      int iRet =0 ;

    if( first == NULL)
    {
     cout<<"stack is empty "<<endl ;
     return -1 ;
    }

    else
    {
      iRet = first->data ;
      temp = first ;

      first = first->next ;
    
      delete(temp);

      iCount-- ;

      return iRet ;
    }

    
}

void Stack :: Display()
{
    struct node *temp = NULL ;

    temp = first ;

    while(temp != NULL)
    {
        cout<<"|"<<temp->data <<"|" ;
        temp = temp->next ;
    }


    cout<<endl ;

}

int Stack :: Count() 
{
 
    return iCount ;
}
   
int main()
{
   Stack obj ;
   int iRet = 0 ;

   obj.push(11) ;
   obj.push(21) ;
   obj.push(51) ;
   obj.push(101);

   obj.Display();
   iRet = obj.Count();
   cout<<"no. of elements in stack are :   "<<iRet<<endl;

  iRet =  obj.pop();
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