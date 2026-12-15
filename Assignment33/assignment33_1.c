// write a recursive program 
// input : 5
//output : * * * * *

#include<stdio.h>

void display(int iNo)
{
   static int iCnt = 1 ;

   if (iCnt <= iNo)
   {
    printf("*\t");
    iCnt++ ;
    display(iNo) ;
   }


}

int main()
{
   int iValue = 0 ;

   printf("Enter Your Number :") ;
   scanf("%d", &iValue) ;

   display(iValue) ;

    return 0 ;
}