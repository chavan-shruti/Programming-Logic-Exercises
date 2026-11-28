// write a program which accepts number from user and display its table 

#include<stdio.h>
#include<stdlib.h>

void displayTable(int iNo)
{
  int iCnt = 0 ;
  int iTable = 0;

  if(iNo<0)
  {
    iNo=-iNo;
  }

  for(iCnt=1 ; iCnt<=10 ; iCnt++)
  {
    iTable= iCnt*iNo ;
    printf("%d\n", iTable);
  }


}


int main()
{
  int iValue = 0 ;
  

  printf("Enter Your Number :");
  scanf("%d",&iValue);

  displayTable(iValue) ;

 


    return EXIT_SUCCESS ;
}