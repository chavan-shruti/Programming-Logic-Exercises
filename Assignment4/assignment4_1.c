//Q. Accept number from user and check whther the given number is Positive or Negative 

#include<stdlib.h>
#include<stdio.h>
#include<stdbool.h>

void checkNumber( int iNo )
{
   if(iNo<0)
   {
    printf("the given number is NEGATIVE");
   }

   else if(iNo>0)
   {
    printf("the given number is POSITIVE");
   }
   
   else 
   {
    printf("the given number is ZERO") ;
   }


}

int main()
{
   int iValue= 0 ;

   printf("Enter your Number :");
   scanf("%d",&iValue);


checkNumber(iValue);

    return EXIT_SUCCESS;

}