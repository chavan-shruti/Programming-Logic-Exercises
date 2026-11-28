// write a program which accepts the radius of circle from user and calculate Area of circle ( pie = 3.14)
//Area of Circle = Pi*r*r 

#include<stdio.h>
#include<stdlib.h>
#define PI 3.14159

double areaOfCircle(float iNo)
{
   
 

    if(iNo<=0)
    {
     return 0.0 ;
    }
    else
    {
      return PI*iNo*iNo ;             /// fArea = PI*iNo*iNo
    }




}


int main()
{
  float fValue = 0.0 ;
  double fRet = 0.0 ;

  printf("enter the Radius of circle :");
  scanf("%f",&fValue);

  fRet= areaOfCircle(fValue);

  if(fValue== 0)
  {
    printf("ERROR : INVALID INPUT ");
  }
  else
  {
     printf("Area of circle is : %.3lf",fRet);
  }
}