
/*

  DOUBLY CIRCULAR LINKEDLIST 

*/


class node
{
   public int data ;
   public node next ;
   public node prev ;

   public node(int iNo)
   {
    this.data = iNo ;
    this.prev = null ;
    this.next= null ;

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

}


class program566 
{
  public static void main(String a [])
  {
   
    DoublyCC obj = new DoublyCC();

    obj.InsertFirst(101);
    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);




  }


}