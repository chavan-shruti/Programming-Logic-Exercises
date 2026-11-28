//Q. accept integer from user and check it is divible by 5 without leaving any reminder 

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool checkDivisiblity(int iNo )
{
  if ((iNo%5)==0)
  {
    return 1 ;
  }
  else 
  {
    return 0 ;
  }


}



int main()
{
  int iValue = 0 ;
   bool bRet = false ;

  printf("Enter your Number :");
  scanf("%d", &iValue);

  bRet= checkDivisiblity(iValue);

  if(bRet==1)
  {
    printf("the given number is divisible by 5  ");
  }

  else
  {
    printf("the given number is not diviible by 5 ");
  }
  

}