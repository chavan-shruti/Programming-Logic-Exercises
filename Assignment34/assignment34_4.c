// write a recursive program which accepts a number from user and return its factorial 

//input : 5  
// output : 120 (5*4*3*2*1)

#include<stdio.h>

int Factorial(int iNo)
{
  static int iFact = 1 ;

  if (iNo>0)
  {
    iFact = iFact * iNo ;

    Factorial(iNo-1) ;
  }

  return iFact ;

}

int main()
{
 int iValue = 0 ;
 int iRet = 0 ;
 
 printf("enter your factor : ");
 scanf("%d",&iValue) ;

 iRet= Factorial(iValue) ;

 printf("Factorial of give number is  :%d ", iRet) ;

    return 0 ;
}