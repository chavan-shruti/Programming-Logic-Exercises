// accepts number from user and print all odd numbers till that number 
// input : 18 
// output :  1 3 5 7 9 11 13 15 17 

#include<stdio.h>
#include<stdlib.h>

void printOdd(int iNo)
{
  int iCnt = 0 ;
    
    for (iCnt=1 ; iCnt<=iNo ; iCnt++)
    {
      if(!(iCnt%2)==0)                                //remember iCnt in if , not iNO
      {
        printf("%d\t",iCnt);
      }
    }  

  
}




int main()
{
  int iValue = 0 ;

  printf("Enter your Number :");
  scanf("%d",&iValue);

  printOdd(iValue);

    return EXIT_SUCCESS ;

}