// stack of double 

#include<iostream>
using namespace std ;

struct node 
{
  double data ;
  struct node *next ;

};

class Stack
{
  public : 
     struct node *first ;
     int iCount ;

  public :
       Stack();
       void push(double iNo);
       double pop() ;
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
void Stack :: push(double iNo)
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
double Stack :: pop() 
{
    struct node *temp = NULL ;
    int iRet =0 ;

    if( first == NULL)
    {
     cout<<"stack is empty "<<endl ;
     return (double) -1 ;
    }

    else
    {

    temp = first ;
    iRet = first->data ;

    first = first->next ;

    delete(temp);

    iCount-- ;

    }
    return iRet ;
}

void Stack :: Display()
{
  struct node *temp = NULL ;

    printf("node of Stack are : \n"); 

    temp = first ;

    while(temp != NULL)
    {
        cout<<"|"<<temp->data<<"|-";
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
   Stack  *obj = new Stack() ;
   double iRet = 0 ;

   obj->push(11.5) ;
   obj->push(21.5) ;
   obj->push(51.5) ;
   obj->push(101.5);

   obj->Display();
   iRet = obj->Count();
   cout<<"no. of elements in stack are :   "<<iRet<<endl;

   obj->pop();

   obj->Display();
   iRet = obj->Count();
   cout<<"no. of elements in stack are : \n "<<iRet<<endl;





   delete obj ;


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