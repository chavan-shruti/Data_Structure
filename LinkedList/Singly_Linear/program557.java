
class Node 
{
   public int data ;
   public Node next ;

}

class program557
{
   public static void main(String a [])
   {
     
       Node head = null ;

      Node obj1 = new Node() ;
      Node obj2 = new Node() ;
      Node obj3 = new Node() ;

      head = obj1 ;

       obj1.data = 11 ;
       obj1.next = obj2 ;

       obj2.data = 21 ;
       obj2.next = obj3 ;

       obj3.data =51 ;
       obj3.next = null ;


       System.out.println( head.data) ; 
       System.out.println( head.next.data) ; 
       System.out.println( head.next.next.data) ; 
       



   }

}