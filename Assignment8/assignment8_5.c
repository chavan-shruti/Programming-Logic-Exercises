// write a program which accepts number from user and display its table in reverse order 

#include<stdio.h>
#include<stdlib.h>

void displayTable(int iNo)
{
 int iCnt = 0 ;
 int iTable = 0 ;

 for (iCnt=10 ; iCnt>=1; iCnt-- )
 {
   iTable = iCnt*iNo; 
   printf("%d\n", iTable);
 }


}



int main()
{
  int iValue = 0 ;

  printf("Enter your Number :");
  scanf("%d",&iValue);

  displayTable(iValue);

    return EXIT_SUCCESS ;
}
