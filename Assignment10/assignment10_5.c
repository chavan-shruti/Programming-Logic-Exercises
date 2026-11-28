// write a program which accepts area in square feet and convert it into square meter 
// 1sq feet = 0.929 meter 
//input : 5 sq.feet--> 0.464515

#include<stdlib.h>
#include<stdio.h>

float areaConversion(int iMeter)
{
  return iMeter*0.0929 ;
}


int main()
{
  int iValue = 0 ;
  float fRet = 0 ;

  printf("Enter area in sq.FEET :");
  scanf("%d",&iValue);

  fRet = areaConversion(iValue);

  printf("given area in sq. METER : %f", fRet);

    return EXIT_SUCCESS ;
}