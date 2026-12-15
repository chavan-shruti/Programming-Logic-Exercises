//Accept N numbers from user and return the summation of all digits   

#include<stdio.h>
#include<stdlib.h>

int Summation(int Arr[] , int iLength)
{
  int iCnt = 0 ;
  int iNo = 0 ;
  int iSum = 0 ;

  for (iCnt = 1 ; iCnt < iLength ; iCnt++)
  {
     iNo = Arr[iCnt] ;
   
     if (iNo != 0)
     {
      
     }

  }
}

int main()
{
int iValue = 0 ;
int *ptr = NULL ;
int iSize = 0 ;
int iCnt =0 ;
int iRet = 0 ;

printf("Enter the number of elements required : \n");
scanf("%d", &iSize ) ;

ptr = (int*) malloc(sizeof(int)*iSize);

if (ptr==NULL)
{
   printf("Unable to allocate memory  "); 
   return EXIT_FAILURE ;
}

printf("Enter the Elements : \n ");
for(iCnt = 1 ; iCnt<=iSize ;iCnt++)
{
   scanf("%d",&ptr[iCnt]);
}

iRet = Summation(ptr,iSize) ;
printf("Summation of given elements is : %d", iRet);


free(ptr); 

   return 0  ;
}










































#include<stdio.h>
#include<stdlib.h>

void Digits(int Arr[] , int iLength )
{
  int iCnt = 0;
  int iSum = 0 ;
  int iNo = 0 ;
  

  for(iCnt=0 ; iCnt< iLength; iCnt++)
  {
     iNo=Arr[iCnt];
     iCount=0 ;
     
     while(iNo!=0)
     {
        iNo=iNo/10 ;
        iSum = iSum + iNo;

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