//Q.Accept number from user and display frequency of even number 

#include<stdlib.h>
#include<stdio.h>

void DisplayEvenFreq( int Arr[] , int iLength)
{
  int iCnt = 0 ;
  int iCount = 0 ;

  for(iCnt=0 ; iCnt<iLength ; iCnt++)
  {
    if ((Arr[iCnt])%2==0)
    {
        iCount++;
    }
  }

  printf("Frequency of Even Elements is:%d", iCount);

}

int main()
{
   int *ptr =NULL ;
   int iSize = 0 ;
   int iCnt = 0 ;

   printf("Enter Elements required : \n");
   scanf("%d",&iSize);

   ptr =(int *)malloc(sizeof(int)*iSize);

   if (ptr==NULL)
   {
    printf("invalid input : \n");
    return -1 ;
   }


   printf("Enter the Elements :\n");
   for (iCnt=0 ; iCnt<iSize ; iCnt++)
   {
    scanf("%d",&ptr[iCnt]);
   }

   DisplayEvenFreq(ptr, iSize);


free(ptr);


    return 0 ;
}