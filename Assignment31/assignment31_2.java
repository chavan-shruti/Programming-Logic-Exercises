//Accept N numbers from user and return the smallest element

import java.util.* ;

class assignment31_2
{
   public static int SmallestEle(int[] Arr )
   {
     int iCnt = 0 ;
     int iSmall = Arr[0];

     for(iCnt= 0 ; iCnt<Arr.length ; iCnt++)
     {
         if (iSmall>Arr[iCnt])
         {
            iSmall= Arr[iCnt];
         }

     }

     return iSmall ;

   }

  public static void main(String a [])
  {
     int[] ptr ;
     int iCnt = 0 ;
     int iSize = 0 ;
     int iRet = 0;

    Scanner scanner = null ;
    scanner = new Scanner(System.in);

     System.out.println("Enter the required elements:");
     iSize =scanner.nextInt();
  
      ptr = new int[iSize];
      
      if(ptr==null)
      {
        System.out.println("unable to allocate the memmory .");
        return ;
      }

      System.out.println("Enter Elements : ");
      for(iCnt =0 ; iCnt< iSize ; iCnt++)
      {
        ptr[iCnt]=scanner.nextInt();
      }

      iRet = SmallestEle(ptr);

     System.out.println("Smallest element is : "+iRet);

      System.gc();
  }

}
