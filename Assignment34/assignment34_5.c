// write a recursive program which accepts a number from user and return the product of its digits
//input : 534 
// output : 60

#include<stdio.h>

int ProductDigit(int iNo)
{
   static int iProd = 1 ;
    int iDigit = 0;


   if ( iNo != 0)
   {
     iDigit = iNo%10 ;
  
     return iDigit * ProductDigit(iNo/10) ;
   }

   return 1 ;
   
 
}


int main()
{
    int iValue =0 ;
    int iRet = 0 ;

    printf("Enter your number : ");
    scanf("%d" ,&iValue) ;

    iRet = ProductDigit(iValue) ;

    printf("product of given number is : %d",iRet );

    return 0 ;
}

