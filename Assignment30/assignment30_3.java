// Accept N numbers from user and one number 'NO' , return the index of last occurance of that No 

/*
   first occurance return : go break or return immediaty after condition is true 
   Last Occurance return : complete iteration of loop 
*/

import java.util.Scanner ;

class assignment30_3
{

    public static int IndexLast(int[] Arr , int iNo )
    {
         int iCnt = 0 ;
         int iLast = -1;

         for (iCnt=0 ; iCnt<Arr.length ; iCnt++ )
         {
           if ((Arr[iCnt])==iNo)
           {
              iLast = iCnt;    //later ocurance of No ,overwrites iLast 
         
           }

         }

     return iLast ;

    }
  public static void main (String a [])
  {
    int[] ptr ;
    int iNo = 0 ;
    int iSize = 0 ;
    int iCnt =0 ;
    int iRet = 0 ;

    Scanner scanner = null ;
    scanner = new Scanner(System.in);

    System.out.println("Enter the required elements : ");
    iSize=scanner.nextInt();

    ptr = new int[iSize]; 

    System.out.println("Enter the Elements :");
    for(iCnt=0 ; iCnt< iSize ; iCnt++)
    {
       ptr[iCnt]=scanner.nextInt();
    }

    System.out.println("Enter NO : ");
    iNo =scanner.nextInt();

   iRet= IndexLast(ptr , iNo);

    System.out.println("last occurance of given number is at index : "+iRet);

  }



}