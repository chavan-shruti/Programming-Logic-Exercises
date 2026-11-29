// accept a number from user and count frequency of such digits which are less than 6 

#include<stdio.h>

int checkFrequency(int iNo)
{
  int iDigit = 0 ;
  int iCnt = 0 ;

  if (iNo<0)
  {
    iNo= -iNo ;
  }

  if (iNo == 0 )
  {
    return 0 ;
  }

  while (iNo != 0)
  {
   iDigit = iNo %10 ;
   if(iDigit <= 6)
   {
    iCnt++ ;
   }
   iNo = iNo/10 ;
  }

  return iCnt ; 

}


int main()
{
int iValue = 0 ;
  int iRet = 0 ;

   printf("enter your number:");
   scanf("%d",&iValue);

 iRet = checkFrequency(iValue);

 printf("the frequency of digits less than 6 in given number is : %d", iRet); 


    return 0 ;
}