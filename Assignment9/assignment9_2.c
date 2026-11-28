// Accept US dollar $ from user and conver it into indian Rupee 
// input : $1 
// output : 94.96/-

#include<stdio.h>
#include<stdlib.h>

float conversion(float fNo)
{
  float iRupee = 0.0 ;

  if(fNo>0)
  {
    iRupee = fNo * 94.96 ; 
  }

return iRupee ;

}


int main()
{ 
    float fValue = 0.0 ;
    float fRet = 0.0 ;

    printf("Enter US dollar $: ");
    scanf("%f",&fValue);

    fRet = conversion(fValue);

    printf("Rupee conversion is : %.2f /- " , fRet); 


    return EXIT_SUCCESS ;

}