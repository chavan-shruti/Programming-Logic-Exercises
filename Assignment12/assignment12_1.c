// write a program which accepts number from user and display its digits 
//input : 2335
//output : 2   3   3   5 

#include<stdio.h>
#include<stdlib.h>

void digits(int iNo)
{
    int iDigit = 0 ;

 if(iNo<0)
 {
    iNo=-iNo ;
 }

    while(iNo != 0)
    {
        iDigit = iNo%10 ;
        printf("%d\n",iDigit);
        iNo= iNo/10 ;
    
    }
}

int main()
{
   int iValue = 0 ;

   printf("enter your number:");
   scanf("%d",&iValue);

   digits(iValue);

    return EXIT_SUCCESS ;
}