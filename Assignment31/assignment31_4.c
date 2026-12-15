// Display Elements having three digits 

#include<stdio.h>
#include<stdlib.h>

void Digits(int Arr[] , int iLength )
{
  int iCnt = 0;
  int iCount = 0 ;
  int iNo = 0 ;
  

  for(iCnt=0 ; iCnt< iLength; iCnt++)
  {
     iNo=Arr[iCnt];
     iCount=0 ;
     
     while(iNo!=0)
     {
        iNo=iNo/10 ;
        iCount++ ;

     }

        
     if(iCount==3)
     {
        printf("3 digit elements are : %d",Arr[iCnt]);
     }
     
     printf("\n");
  }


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

    Digits(ptr, iSize );

   

   free(ptr);
   
   return  EXIT_SUCCESS ;
}