// write a recursive program which displays below pattern 
//input : 5 
// output : 5 4 3 2 1

#include<stdio.h>

void Display(int iNo)
{
  static int iCnt = 1 ;

  if (iNo==0)
  {
    return ;
  }

    printf("%d \t ",iNo);
    Display(iNo-1) ;
  

}


int main()
{
   int iValue = 0 ;

   printf("enter your Number : ");
   scanf("%d", &iValue) ;

   Display(iValue) ;
 
    return 0 ;
}
