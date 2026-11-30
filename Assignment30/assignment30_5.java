// Accept N number from usr and return the product of odd elemeents 
// product - multiplication 

import java.util.Scanner ; 

class assignment30_5
{
  
    public static int ProductOdd(int[] Arr )
    {
       int iCnt = 0 ;
       int iProd = 1 ;
       int iOddCount = 0 ;
       
       for(iCnt= 0 ; iCnt<Arr.length ; iCnt++)
       {
        if((Arr[iCnt])%2 != 0 )
        {
          iProd= iProd * Arr[iCnt];
          iOddCount++ ;
        }
       }


       //handle if there all even elements , return 0 instead of iProd =1 
       if(iOddCount==0)
       {
        return 0 ; 
       }
          
       return iProd ;

    }

 public static void main(String a [])
 {
   int[] ptr ;
   int iSize = 0 ;
   int iRet = 0 ; 
   int iCnt =  0 ;

    Scanner scanner = null ;
    scanner = new Scanner(System.in);

   System.out.println("Enter required elements :");
   iSize =scanner.nextInt();

   ptr = new int[iSize];

   if(ptr==null)
   {
    System.out.println("unable to allocated memory");
    return  ;
   }

   System.out.println("Enter elements :");
   for(iCnt=0 ; iCnt<iSize ; iCnt++ )
   {
    ptr[iCnt]=scanner.nextInt();
   }

   iRet = ProductOdd(ptr);
   System.out.println("Product of Odd elements is :"+iRet);


 }


}