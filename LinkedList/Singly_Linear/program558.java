
class Node 
{
   public int data ;
   public Node next ;

}

class program558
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

 
       while(head != null)
       {
        System.out.println(head.data);
        head = head.next ;
       }
    
       



   }

}