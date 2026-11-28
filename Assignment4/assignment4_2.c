//Q.Accept number from user and check whteher the given number is EVEN OR ODD 

#include<stdio.h>
#include<stdlib.h>
 
typedef int BOOL ;

#define true 1 
#define false 0 



BOOL checkNumber(int iNo )
{
  if ((iNo%2)==0)
  {
    return true ;
  }

  else
  {
    return false ;
  }

}




int main()
{
   int iValue= 0 ;
    BOOL bRet = false ;


   printf("Enter Your NUmber :");
   scanf("%d", &iValue);
   
   bRet= checkNumber(iValue);

  if(bRet==true)
{
    printf(" the given number is EVEN ");
}

else
{
  printf("the given number is ODD ");
}


    return EXIT_SUCCESS;
}