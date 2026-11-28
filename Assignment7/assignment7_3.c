//write a program which accepts number from user and print its number line 
//input: 4 
//output : -4 -3 -2 -1 0 1 2 3 4 

#include<stdio.h>
#include<stdlib.h>

void numberLine( int iNo )
{
   int iCnt = 0 ;
   
   for( iCnt = -iNo ; iCnt <=iNo ; iCnt++ )
   {
    printf("%d \t", iCnt);
   }


}

int main()
{
  int iValue ;

  printf("Enter number :");
  scanf("%d",&iValue);

  numberLine(iValue);


    return EXIT_SUCCESS ;

}