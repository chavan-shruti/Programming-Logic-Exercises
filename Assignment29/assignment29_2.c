//Q.Accept N numbers from user and return difference betwn frequency of even elements and freq of odd elements

#include<stdio.h>
#include<stdlib.h>

int DisplayDiff(int Arr[] ,int iLength )
{
  int iEcount = 0;
  int iOcount =0 ;
  int iCnt = 0 ;

  for (iCnt=0 ; iCnt<iLength ; iCnt++)
{
  if((Arr[iCnt])%2==0)
  {
    iEcount++;
  }
  else 
  {
    iOcount++; 
  }

}

    return iEcount-iOcount;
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

  printf("Difference btwn frequency of even and odd elements is :%d",iRet);

    return 0 ;
}