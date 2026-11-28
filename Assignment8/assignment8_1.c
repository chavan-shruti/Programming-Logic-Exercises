// accept number from user , print small if the number is less then 50 , print medium is the number is btwn 50 -100 and print large if the number is greater than 100
//input : 67
//output: medium 

#include<stdio.h>
#include<stdlib.h>

void checkSize(int iNo)
{
  if((iNo<=50))
  {
    printf("its Small number");
  }

  else if (iNo<=100 )
  {
    printf("its Medium Number");
  }

  else
  {
    printf("its Large Number"); 
  }


}

int main()
{
  int iValue = 0 ;

  printf("Enter your Number :");
  scanf("%d", &iValue);

  checkSize(iValue);

    return EXIT_SUCCESS ;
}