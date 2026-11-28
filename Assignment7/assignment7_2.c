// accept number from user and print that number tillthat number 
//input: 6   
// output : 1 2 3 4 5 6  

#include<stdlib.h>
#include<stdio.h>


void display(int iNo)
{
    int iCnt = 0 ;

    for ( iCnt =1 ; iCnt<=iNo ; iCnt ++)
   {
      printf("%d \t ", iCnt); 
   }

}






int main()
{
  int iValue= 0 ;

  printf("Enter number :");
  scanf("%d",&iValue);

  display(iValue);

    return EXIT_SUCCESS;
}