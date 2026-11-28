// Q . Accept the age from the User and check whether that user is eligible to vote ( above 18 are eliglible )

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool checkEligibity(int iNo)
{
    if(iNo>=18)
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

  printf("Enter your Age :");
  scanf("%d",&iValue);

  bRet = checkEligibity(iValue);

  if(bRet==1)
  {
    printf("Your Are Eligible to VOTE ");
  }

  else
  {
    printf(" OOPS , your are NOT eliglible to VOOT "); 

    
  }


    return EXIT_SUCCESS;

}