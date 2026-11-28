// accept number from user and print the $ and * (input:4  ... output : $ * $ * $ * $ *  )

#include<stdlib.h>
#include<stdio.h>

void display(int iNo)
{
   int iCnt = 0 ;
   for (iCnt =1 ; iCnt<=iNo ; iCnt++)
   {
    printf(" $  * ",iCnt) ;
   }


}




int main()
{
   int iValue = 0; 

   printf("Enter Your number : ");
   scanf("%d", &iValue);

   display(iValue);



    return EXIT_SUCCESS  ;
}