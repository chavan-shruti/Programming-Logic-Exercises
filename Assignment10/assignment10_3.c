// Write a program which accepts distance in kiometer and convert it into meter (1km= 1000m)

#include<stdio.h>
#include<stdlib.h>

int  distance(int iNo)
{
    int iDist = 0 ;

   if(iNo>0)
   {
     iDist = iNo*1000 ;
   }
 
   return iDist ;

}



int main()
{
    int iValue = 0 ;
    int iRet = 0 ;

    printf("Enter your DIstance :");
    scanf("%d", &iValue);

    iRet = distance(iValue);

    printf("Distance in meter is : %d", iRet);


    return EXIT_SUCCESS ;
}