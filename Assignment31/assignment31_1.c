//Accept N numbers from user and return the Larget number 

#include<stdio.h>
#include<stdlib.h>

int LargestEle(int Arr[] , int iLength )
{
  int iCnt = 0;
  int iLarg = Arr[0] ;

  for(iCnt=0 ; iCnt< iLength-1; iCnt++)
  {
    if(iLarg<Arr[iCnt])
    {
        iLarg=Arr[iCnt]; 
    }
  }

return iLarg ; 

}

int main()
{
   int *ptr = NULL ;
   int iSize = 0 ;
   int iCnt = 0 ;
   int iRet = 0 ;

   printf("Enter The Required number of Elements : \n");
   scanf("%d",&iSize);

   ptr= (int*)malloc(sizeof(int)*iSize);

   if(ptr==NULL)
   {
    printf("Unable to Allocate the memory .");
    return EXIT_FAILURE ;
   }
   
   printf("Enter the Elements : \n");
   for(iCnt= 0 ; iCnt< iSize ; iCnt++)
   {
    scanf("%d",&ptr[iCnt]);
   }

   iRet = LargestEle(ptr, iSize );

   printf("Largest element from the given Number is : %d",iRet);

   free(ptr);
   
   return  EXIT_SUCCESS ;
}