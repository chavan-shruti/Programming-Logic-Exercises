//accept single digit number from user and print it in word 
//input : 3  , 9  , 12
//output : three , nine , invalid 

#include<stdio.h>
#include<stdlib.h>

void printWord(int iNo)
{
    
        if(iNo==1)
        {
            printf("one");
        }

        else if(iNo==2)
        {
            printf("two");
        }

        else if(iNo==3)
        {
            printf("three");
        }

        else if(iNo==4)
        {
            printf("four");
        }

        else if(iNo==5)
        {
            printf("five");
        }

        else if(iNo==6)
        {
            printf("six");
        }

        else if(iNo==7)
        {
            printf("seven");
        }

        else if(iNo==8)
        {
            printf("eight");
        }

        else if(iNo==9)
        {
            printf("nine");
        }

        else
        {
            printf("INVALID number "); 
        }
    

}

int main()
{
 int iValue = 0 ;

 printf("Enter your Number :");
 scanf("%d",&iValue) ;

 printWord(iValue);


  return EXIT_SUCCESS ;
}