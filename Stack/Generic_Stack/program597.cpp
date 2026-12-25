// STACK Of GENERIC TYPE 


#include<iostream>
using namespace std ;

template <class T>
struct node 
{
   T data ;
  struct node<T> *next ;

};

template <class T>
class Stack
{
  public : 
     struct node <T> *first ;       // isuue resolved 
     int iCount ;

  public :
       Stack();
       void push(T iNo);
       T pop() ;
       void Display();
       int Count() ;
};

template <class T>
Stack <T>::Stack()
{ 
    cout<<"object of stack created ! "<<endl ;
    first = NULL ;
    iCount = 0 ;
}

//Insert-First
template <class T> 
void Stack <T> :: push(T iNo)
{
    struct node<T> *newn = NULL ;
    newn = new node<T> ;

     newn->data = iNo ;
     newn->next = NULL ;

     newn->next = first ;
     first = newn ;

     iCount++  ; 
}


//Delete -First 
template <class T>
 T Stack <T>:: pop() 
{
       node<T> *temp = NULL ;
      T iRet {};

    if( first == NULL)
    {
     cout<<"stack is empty "<<endl ;
     return T{} ;
    }

    else
    {
      iRet = first->data ;
      temp = first ;

      first = first->next ;
    
      delete(temp);

      iCount-- ;

      return  iRet ;
    }

    
}

template <class T>
void Stack <T>:: Display()
{
     node<T> *temp = NULL ;

    printf("node of Stack are : \n"); 

    temp = first ; 
  
    while(temp != NULL)
    {
        cout<<"|"<<temp->data<<"|-";
        temp = temp ->next ;
    }

    cout<<endl ;

}

template <class T>
int Stack<T> :: Count() 
{
 
    return iCount ;
}
   
int main()
{

    Stack<char> *cobj = new Stack<char> ();       // 1 stack objext  of character 
    Stack<double> *dobj = new Stack <double> () ;  // 2nd stack objext  of doubke 

    cobj->push('A');
    cobj->push('B');
    cobj->push('C');
    cobj->push('D');

    cobj->Display();

    dobj->push(11.90);
    dobj->push(21.90);
    dobj->push(57.90);
    dobj->push(76.90);

    dobj->Display() ;


    cout<<"Removed element :"<<cobj->pop()<<endl ;
    cout<<"Removed element :"<<dobj->pop()<<endl ;

    cout<<"Number of elements :"<<cobj->Count()<<endl ;
     cout<<"Number of elements :"<<dobj->Count()<<endl ;
   


     delete cobj ;
     delete dobj ; 


    return 0 ;
}


/*
 2 object of of different dta type 

*/