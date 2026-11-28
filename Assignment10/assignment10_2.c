// write a program which accepts height and width ffrom user and calculates area of RECTANGLE 
// area of rectangle = h * w

#include<stdio.h>

 double areaOfRectangle(float fNo1 , float fNo2 )
 {
   double dRect = 0.0 ;

   if(fNo1>0 && fNo2>0 )
   {
    dRect = fNo1*fNo2 ;
   }

  return dRect ; 

 }



int main()
{
  float fValue1 = 0.0 ;
  float fValue2 = 0.0 ;
  double dRet = 0.0 ;

  printf("enter HEIGHT : ");
  scanf("%f",&fValue1);

  printf("enter WIDTH : ");
  scanf("%f", &fValue2);
 
  dRet = areaOfRectangle(fValue1, fValue2);

  printf("Area of rectangle is : %lf", dRet);


    return 0 ;
}