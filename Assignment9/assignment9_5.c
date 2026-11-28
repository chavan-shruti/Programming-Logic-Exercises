// write a program which returns the difference between odd and even factorial for the given number 

#include<stdio.h>
#include<stdlib.h>

int diffFactorial(int iNo)
{
   int iCnt = 0 ;
   int ioddFact = 1;
   int ievenFact = 1 ;

   int iSum = 0 ;

   for(iCnt=iNo ; iCnt>=1 ; iCnt--)
   {
     if((iCnt%2)==0)
     {
        ievenFact = ievenFact * iCnt ;
     }

    else
    {
      ioddFact = ioddFact*iCnt ;
    }
  iSum =  ievenFact-ioddFact ;

   }

return iSum ;
}


int main()
{
   int iValue = 0 ;
   int iRet =  0 ;

   printf("Enter Your Number :");
   scanf("%d", &iValue);

   iRet = diffFactorial(iValue);

   printf("Diffence btw odd n even factors is : %d", iRet );

    return EXIT_SUCCESS ;

}