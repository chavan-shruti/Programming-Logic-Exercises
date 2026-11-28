// accept range from user and print only even number btwn that range 
// input :12   20 
// output : 12 14 16 18 20 

#include<stdlib.h>
#include<stdio.h>

void displayRange( int iNo1 , int iNo2)
{
   int iCnt = 0 ;

for(iCnt=iNo1 ; iCnt <= iNo2 ; iCnt++)
{
   if((iCnt%2)==0)
   {
    printf("%d\t", iCnt);
   }
}


}

int main()
{ 
  int iValue1 = 0 ;
  int iValue2 = 0 ;

  printf("Enter Start number :");
  scanf("%d",&iValue1);

  printf("Enter End number :");
  scanf("%d", &iValue2);

displayRange(iValue1 , iValue2);

    return EXIT_SUCCESS ;
}