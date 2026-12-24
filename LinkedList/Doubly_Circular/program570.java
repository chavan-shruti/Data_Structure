
/*

  DOUBLY CIRCULAR LINKEDLIST 

*/


class node
{
   public int data ;
   public node next ;
   public node prev ;

   public node( int no)
   {
    this.data = no ;
    this.next = null ;
    this.prev = null ;


   }

}

class DoublyCC
{
  public node first ;
  public node last ;
  public int iCount ;

  public DoublyCC()
  {
    System.out.println("object of doubly linear linked list created ! ");
    first = null ;
    last = null ;
    iCount = 0;
  }

 public void InsertFirst( int iNo)
  {
    node newn = null ;
    newn = new node(iNo);

    if (first == null &&  last == null )
    {
        first = newn ;
        last = newn ; 
    }

    else 
    {
        newn.next = first ;
        first.prev= newn ;

        first = newn ;
    }

     last.next= first ;
     first.prev = last ;

    iCount++ ;
  
  }

  public void InsertLast(int iNo)
  {
     node newn = null ;
    newn = new node(iNo);

    if (first == null && last == null )
    {
        first = newn ;
        last=newn ; 
    }

    else 
    {
       last.next = newn ;
       newn.prev =last ;
       last = newn ; 
    }

    last.next= first ;
    first.prev = last ;

     iCount++ ;


  }

  public void DeleteFirst()
  {
     

    if (first==null && last==null)
    {
        return ;
    }

    else if (first==last)
    {
       
       first = null ;
       last= null ;

       System.gc();

    }

    else
    {
      
      first = first.next ;

      first.prev = last ;
      last.next=first ;

      System.gc();

    }

   
     
    iCount-- ;


  }

  public  void DeleteLast()
  {
    
    if (first==null && last==null)
    {
        return ;
    }

    else if (first==last)
    {
       
       first = null ;
       last= null ;

       System.gc();

    }

    else
    {
      
      last = last.prev ;


      first.prev = last ;
      last.next=first ;

      System.gc();

    }

   
     
    iCount-- ;

  }

  public void Display()
  {
    node temp = null ;

    temp =first ;

    if(first==null && last == null)
    {
      System.out.println("ll is empty ");
      return ; 
    }

    do 
    {

     System.out.print("| "+temp.data+ " | <=> ") ;
     temp = temp.next ;

    }while(temp != last.next );

  }

   public int Count()
  {
    return iCount ;
  }

  public void InsertAtPos(int iNo , int iPos)
  {

    int iCnt = 0 ;
    node newn = null ;
    node temp = null ;

    if(iPos>iCount+1 || iPos<1)
    {
      return ;
    }

    if(iPos==1)
    {
      InsertFirst(iNo) ;
    }

    else if(iPos==iCount+1)
    {
      InsertLast(iNo);
    }

    else
    {
      temp = first ;

      newn = new node(iNo);

      for (iCnt =1 ; iCnt<iPos -1 ; iCnt++)
      {
        temp = temp.next ;

      }

      newn.next = temp.next ;
      temp.next.prev = newn ;

      temp.next = newn ;
      newn.prev = temp ;


      iCount++ ;
    }

  }

  public void DeleteAtPos(int iPos )
  {
        int iCnt = 0 ;
   
    node temp = null ;

    if(iPos>iCount || iPos<1)
    {
      return ;
    }

    if(iPos==1)
    {
      DeleteFirst() ;
    }

    else if(iPos==iCount)
    {
      DeleteLast();
    }

    else
    {
      temp = first ;


      for (iCnt =1 ; iCnt<iPos -1 ; iCnt++)
      {
        temp = temp.next ;

      }

      temp.next = temp.next.next ;
      temp.next.prev = temp ; 

      System.gc(); 
     

      iCount-- ;
    }

  }



}


class program570
{
  public static void main(String a [])
  {
   
    DoublyCC obj = new DoublyCC();
    int iRet = 0 ;

    obj.InsertFirst(101);
    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);
    obj.Display() ;
    iRet = obj.Count();
    System.out.println("Number of node ares : "+iRet );

    obj.InsertLast(111);
    obj.Display() ;
    iRet = obj.Count();
    System.out.println("Number of node ares : "+iRet );

    obj.DeleteFirst();
     obj.Display() ;
    iRet = obj.Count();
    System.out.println("Number of node ares : "+iRet );


    obj.DeleteLast();
     obj.Display() ;
    iRet = obj.Count();
    System.out.println("Number of node ares : "+iRet );

    obj.InsertAtPos(768, 2);
     obj.Display() ;
    iRet = obj.Count();
    System.out.println("Number of node ares : "+iRet );

    obj.DeleteAtPos(2);
     obj.Display() ;
    iRet = obj.Count();
    System.out.println("Number of node ares : "+iRet );








  }


}