//write a program to find the factorial of given number 
//input : 4 
//output : 4*3*2*1 = 24

#include<stdio.h>
#include<stdlib.h>

int factorial(int iNo)
{
 int iCnt = 0 ;
 int iFac = 1 ;


 if (iNo<0)
 {
    iNo=-iNo ;
 }
 for (iCnt=iNo ; iCnt>=1 ; iCnt--)
 {
     iFac = iFac*iCnt ;
 }

return iFac ;

}


int main()
{
  int iValue = 0 ;
  int iRet  = 0 ;

  printf("Enter Your Number :");
  scanf("%d",&iValue);

  iRet = factorial(iValue);

  printf("factorial is : %d", iRet) ;

    return EXIT_SUCCESS ;
}