//Q. Accept N number from user and return the difference btwn summation of even elememts and summation of odd elements  

#include<stdio.h>
#include<stdlib.h>

int DifferenceElements(int Arr[] , int iLength )
{
  int iCnt = 0 ;
  int iEven = 0 ;
  int iOdd = 0 ;

  for (iCnt =0 ; iCnt<iLength ;iCnt++ )
  {
    if ((Arr[iCnt])%2==0)
    {
        iEven = iEven + Arr[iCnt] ;
    }
    else 
    {
        iOdd= iOdd + Arr[iCnt];
    }
  }

  return iEven-iOdd ;


}

int main()
{
  int *ptr = NULL ;
  int iSize = 0 ;
  int iCnt =0 ;
  int iRet =0 ;

  printf("Enter the Number of Elements Required: \n");
  scanf("%d",&iSize );
  
  ptr=(int*)malloc(sizeof(int)*iSize);

if (ptr==NULL)
{
  printf("invalid input ");
  return -1 ; 
}

  printf("Enter The Elements : \n");

  for(iCnt=0 ; iCnt< iSize ; iCnt++)
  {
  scanf("%d", &ptr[iCnt]);
  }

  iRet=DifferenceElements(ptr , iSize);
  printf("Difference btwn Summation of Even element and Odd elements is : %d", iRet); 

  free (ptr);


    return EXIT_SUCCESS ;
}