// Accept N number and Range from user , Display elements within that given range

import java.util.Scanner ; 

class assignment30_4
{
  
    public static void DisplayElements(int[] Arr , int iSrt , int iEd)
    {
         int iCnt = 0 ;

    System.out.println("Elements btwn the given range are : ");

         for (iCnt=0 ;iCnt < Arr.length ; iCnt++)
         {
            if ((Arr[iCnt])<=iEd && (Arr[iCnt])>=iSrt)
            {
                System.out.println(Arr[iCnt]);
            }
         }

    }

  public static void main()
  {
     int[] ptr ;
     int iSize = 0 ;
     int iCnt = 0 ;
     int iStart = 0 ;
     int iEnd = 0 ;
     
     Scanner scanner = null ;
     scanner = new Scanner(System.in);

     System.out.println("enter required elements :");
     iSize = scanner.nextInt();

     ptr = new int[iSize];

     if (ptr==null)
     {
        System.out.println("Unable to allocate the memory ");
     }

     System.out.println("ENter the elements :");
     for (iCnt=0 ; iCnt < iSize ; iCnt++)
     {
        ptr[iCnt]=scanner.nextInt();
     }

     System.out.println("Enter starting range of element : ");
     iStart=scanner.nextInt();

     System.out.println("Enter End range of elements :");
     iEnd = scanner.nextInt();


     DisplayElements(ptr, iStart , iEnd );

  }


}