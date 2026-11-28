// write a program to find out the ODD factorial of the given number 

#include<stdio.h>
#include<stdlib.h>

int oddFactors(int iNo)
{
  int iCnt = 0 ;
  int iFact = 1 ;

  for(iCnt= iNo ; iCnt>=1 ; iCnt--)
  {
    if((iCnt%2)==1)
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

  printf("Enter Your Number :");
  scanf("%d", &iValue );

  iRet = oddFactors(iValue);

  printf("odd factors is : %d" , iRet);

    return EXIT_SUCCESS ;
}
