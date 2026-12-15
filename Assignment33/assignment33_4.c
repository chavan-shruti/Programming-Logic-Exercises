// write a recursive program which displays below pattern 
//input : 5 
// output : A B C D E 

#include<stdio.h>

void Display(int iNo)
{
   static char ch = 'A' ;

   if(iNo>0)
   {
     printf("%c\t",ch);
     ch++ ;
     Display(iNo-1) ;
   }


}

int main()
{
  int iValue = 0 ;

  printf("Eter your number : ");
  scanf("%d",&iValue);

  Display(iValue) ;

    return 0 ;
}
