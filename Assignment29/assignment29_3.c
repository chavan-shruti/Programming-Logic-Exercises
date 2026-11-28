//Q.Accept N number from user check whther it contains 11 or not 

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool DisplayDiff(int Arr[] ,int iLength )
{
  
  int iCnt = 0 ;

  for (iCnt=0 ; iCnt<iLength ; iCnt++)
{
  if((Arr[iCnt])==11)
  {
    return true ;
  }

}

    return false ;
}

int main()
{
  int *ptr =NULL ;
  int iSize = 0 ;
  int iCnt =0 ;
  bool bRet = 0;

  printf("Enter The elmenets Required :\n" );
  scanf("%d",&iSize);

  ptr = (int*)malloc(sizeof(int)*iSize);

  if(ptr==NULL)
  {
    printf("Unable to allocate memory");
    return -1 ;
  }

  printf("Enter the Elemets :\n");
  for(iCnt=0 ; iCnt<iSize ; iCnt++)
  {
    scanf("%d",&ptr[iCnt]);
  }

  bRet = DisplayDiff(ptr , iSize);

  if(bRet)
  {
    printf("contains 11 in given array ");
  }

  else
  {
    printf("No 11 in it "); 
  }

 

    return 0 ;
}