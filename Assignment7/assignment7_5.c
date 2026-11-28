// accept number from user and print its first 5 multiples 
//input : 4 
//output: 4 8 12 16 20 

#include<stdlib.h>
#include<stdio.h>

void itsMultiples(int iNo)
{
  int iCnt = 0 ;
  int iSum = 0 ;

  for(iCnt=iNo; iCnt<=iNo*5 ; iCnt++)
  {
    if((iCnt%iNo)==0)
    {
        printf("%d\t", iCnt); 
    }
  }

}


int main()
{
 int iValue = 0 ;

 printf("Enter Your Number :");
 scanf("%d",&iValue);

 itsMultiples(iValue);

    return EXIT_SUCCESS ;
}