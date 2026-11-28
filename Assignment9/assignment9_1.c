// write program which accepts number from user and display below pattern 
// input : 5 
// output: * * * * * $ $ $ $ $ 

#include<stdio.h>
#include<stdlib.h>

void displayPattern(int iNo )
{
 int iCnt = 0 ;

 if(iNo<0)
{
  iNo=-iNo ;
}

 for(iCnt = 1 ; iCnt<=iNo ; iCnt++)
 {
  printf("*\t");
 }

 for(iCnt=1 ; iCnt<=iNo ; iCnt++)
 {
        printf("$\t") ;
  }



}



int main()
{
  int iValue = 0 ;

  printf("enter your NUmber :");
  scanf("%d",&iValue);

  displayPattern(iValue);

    return EXIT_SUCCESS ;
}