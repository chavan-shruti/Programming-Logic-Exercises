// write a recursive program which accepts a number from user and return the sumation of its digits  
//input : 534 
// output : 12

#include<stdio.h>

int Display(int iNo)
{
   static int iDigit = 0 ;
   static int iSum = 0 ;

   if (iNo%10 != 0 )
   {
      iDigit = iNo%10 ;
      iSum = iSum + iDigit ;
      iNo= iNo/10 ; 
      Display(iNo) ;

   }

   return iSum; 

}

int main()
{
 int iValue = 0 ;
 int iRet = 0 ;

 printf("Enter your Number : ");
 scanf("%d",&iValue );

 iRet = Display(iValue);

 printf("Summation of given digits is : %d ", iRet) ;

    return 0 ;
}
