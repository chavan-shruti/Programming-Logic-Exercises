// accept range from the user and return addition of all the even number in btwn that range 

#include<stdio.h>
#include<stdlib.h>

int additionEvenRange(int iNo1 , int iNo2)
{
   int iCnt = 0 ;
   int iAdd = 0 ;

   for(iCnt=iNo1 ; iCnt<= iNo2 ; iCnt++)
   {
     if((iCnt%2)==0)
     {
       iAdd = iAdd + iCnt ;
     }

   }
 return iAdd ; 


}


int main()
{
   int iValue1 = 0 ;
   int iValue2 = 0 ;
   int iRet = 0 ;


   printf("Enter Start number :");
   scanf("%d",&iValue1);

   printf("enter End number :");
   scanf("%d",&iValue2);

   iRet = additionEvenRange(iValue1 , iValue2);

   printf("Addition of given range is : %d", iRet);
    return EXIT_SUCCESS ;
}
