// write a program which accepts number from user and check wheather it contains 0 or not 

#include<stdlib.h>
#include<stdio.h>
#include<stdbool.h>

bool checkZero(int iNo)
{
int iDigit = 0 ;

   if (iNo<0)
   {
    iNo= -iNo ;
   }

   if (iNo==0)
   {
    return true ;
   }

   while (iNo>0)
   {
    iDigit = iNo%10 ;    // GIVES THE LAST digit 
    if(iDigit==0 )
    {
        return true ;
    }
    iNo= iNo/10 ;
   }
 return false ;

}


int main()
{
  int iValue = 0 ;
  bool bRet = false ;

  printf("Enter your Number : ");
  scanf("%d", &iValue);

  bRet = checkZero(iValue);

  if(bRet==true)
  {
    printf("the given number contains ZERO");
  }

  else 
  {
    printf("the given does not contain ZERO");
  }

    return EXIT_SUCCESS ;
}