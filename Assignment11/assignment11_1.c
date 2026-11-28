// accept range from user and print all numbers in btwn them 
// input : 4  8 
// output : 4 5 6 7 8 

#include<stdio.h>
#include<stdlib.h>

void displayRange(int iNo1 , int iNo2)
{
int iCnt = 0 ;
 for(iCnt=iNo1 ; iCnt<=iNo2 ; iCnt++)
 {
    printf("%d\t",iCnt);
 }

}


int main()
{
   int iValue1= 0 ;
   int iValue2 = 0 ;

   printf("Enter your 1st range number :");
   scanf("%d",&iValue1);

   printf("enter Your 2nd range number :");
   scanf("%d",&iValue2);

   displayRange(iValue1 , iValue2) ;

   return EXIT_SUCCESS;
}