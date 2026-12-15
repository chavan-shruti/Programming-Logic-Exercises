// Write a recursive program to display 
//output : 5 4 3 2 1 

#include<stdio.h>

void Display(int iNo)
{
  
    if(iNo == 0)
    {
        return ;
    }

    printf("%d\t",iNo);
    Display(iNo-1) ;


}


int main()
{
    int iValue = 0;

    printf("Enter the number to print in Reverse order : ");
    scanf("%d",&iValue);

    Display(iValue);

  return 0 ;
}