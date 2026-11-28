// Write a program to find EVEN factorial of given number 
// input: 5       , factors = 5 * 4 * 3 *2 *1 
// out put : even factors = 4*2 = 8 

#include<stdio.h>
#include<stdlib.h>

int evenFactors(int iNo)
{
   int iCnt = 0 ;
   int iFact = 1 ;

   for(iCnt=iNo ; iCnt >=1 ; iCnt--)
   {
      if((iCnt%2)==0)
      {
        iFact = iFact*iCnt ;
      }

   }

    return iFact ;

}

int main()
{
  int iValue = 0 ;
  int iRet = 0 ;

  printf("enter number :");
  scanf("%d",&iValue);

  iRet = evenFactors(iValue);
  printf("Even Factors = %d",iRet);

    return EXIT_SUCCESS ;

}