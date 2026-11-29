// write a program which accepts number from user and print the frequency of 4 

#include<stdio.h>

int checkFrequency(int iNo)
{
  int iDigit = 0 ;
  int iCnt = 0 ;
  
  if (iNo<0)
  {
    iNo=-iNo ;
}

while(iNo!= 0 )
{
  iDigit = iNo%10 ;
  if(iDigit == 4 )
  {
     iCnt++;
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

 printf("the frequency of 4 in given number is : %d", iRet); 


    return 0 ;
}