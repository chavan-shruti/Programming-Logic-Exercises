//write a program which accepts number from user and count the frequency of 2 in it .
//input: 665292
//output : 2 

#include<stdio.h>


int checkFrequency(int iNo)

{
  int iDigit = 0 ;
  int iCnt = 0 ;

 if(iNo<0)
 {
    iNo =- iNo ;
 }


 while(iNo != 0 )
 {
    iDigit = iNo % 10;
    if(iDigit==2)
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

 printf("the frequency of 2 in given number is : %d", iRet); 


    return 0 ;
}