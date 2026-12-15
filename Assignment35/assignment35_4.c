// write a recursive program which accepts a number from user and return the smallest digit

#include<stdio.h>

int SmallIdigit(int iNo)
{
   static int iSmall = 9  ;
   static int iDigit = 0;

   if (iNo!= 0)
   {
     iDigit = iNo % 10 ;

     if (iDigit < iSmall)
     {
       iSmall = iDigit ;  
     }

     SmallIdigit(iNo/10);
   }

   return iSmall ; 
}

int main()
{
 int iValue = 0 ;
 int iRet = 0;

 printf("ENter your number : ");
 scanf("%d" , &iValue) ;

 iRet = SmallIdigit(iValue);

 printf("Smallest digit from number : %d", iRet );

    return 0 ;
}