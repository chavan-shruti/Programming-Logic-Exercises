//Q.Accept N number from user and return frequency of 11  

#include<stdio.h>
#include<stdlib.h>


int DisplayDiff(int Arr[] ,int iLength )
{
  
  int iCnt = 0 ;
   int iFreq =0 ;

  for (iCnt=0 ; iCnt<iLength ; iCnt++)
{
  if((Arr[iCnt])==11)
  {
    iFreq++ ;
  }

}

    return iFreq ;
}

int main()
{
  int *ptr =NULL ;
  int iSize = 0 ;
  int iCnt =0 ;
  int iRet = 0;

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

  iRet = DisplayDiff(ptr , iSize);

  printf("Frequency of 11 in given Array is : %d ",iRet);
  
 

    return 0 ;
}