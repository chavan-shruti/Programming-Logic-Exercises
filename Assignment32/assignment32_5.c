//Write a recursive program to display below pattern
// a b c d e

#include<stdio.h>

void Display(int iNo)
{
  static char ch = 'a' ;

  if (ch <= 'a' + (iNo-1))
  {
    printf("%c\t",ch);
    ch++ ;
    Display(iNo) ;

  }


}

int main()
{
  int iValue = 0;

  printf("Enter the Number of Aplhabets to Display : \n") ;
  scanf("%d",&iValue);

  Display(iValue) ;

    return 0 ;
}