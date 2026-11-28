//Accept N numbers from user and also one number from user , return the frequency of  entered number 

import java.util.Scanner ;

class assignment29_5
{

  public static int Frequency(int[] Arr ,int iNumb)
  {
    int iCnt = 0 ;
    int iCount = 0 ;
    
    for(iCnt=0 ; iCnt<Arr.length ; iCnt++)
    {
      if ((Arr[iCnt])==iNumb)
      {
          iCount++ ;
      }
    }
    return iCount; 
  }

  public static void main(String a[])
{
    int iSize = 0 ;
    int iNo = 0 ;
    int iRet = 0 ;
    int iCnt = 0 ;
    int[] ptr = null ;   //ptr is reference of int array

    Scanner scanner = null ;
    scanner = new Scanner(System.in);

    System.out.println("enter the Required elements : ");
    iSize=scanner.nextInt();

    ptr = new int[iSize];

    System.out.println("Enter the Elemenst :");

    for(iCnt= 0 ; iCnt<iSize; iCnt++)
    {
        ptr[iCnt]=scanner.nextInt();
    }

    System.out.println("Enter one Number to check the Occurance of that number in array :"); 
    iNo=scanner.nextInt();

    iRet=Frequency(ptr, iNo);

    System.out.println("frequency of given number is : "+iRet);

}

}