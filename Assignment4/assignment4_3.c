//Q.Accept 2 number from user and state which number is greater ?


#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

 void checkNumber( int iNo1 , int iNo2 )
{
  if (iNo1>iNo2)
  {
    printf("The Greater number is : %d ",iNo1);
  }

  else if (iNo2>iNo1)
  {
     printf(" the greater number is : %d", iNo2);
  }

  else 
  {
    printf("Both the Numbers are equal ");
  }



}

int main()
{
  int iValue1 = 0 ;
  int iValue2 = 0 ;

printf("Enter your 1st Number :\n");
scanf("%d", &iValue1);

printf("Enter your 2nd Number : \n");
scanf("%d",&iValue2);

checkNumber(iValue1,iValue2);


}