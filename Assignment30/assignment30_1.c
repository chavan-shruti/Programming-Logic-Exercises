// Accept N numbers and one number as 'No' , check whether that no is present or not 

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool CheckNo(int Arr[] , int iLength , int No)
{
    int iCnt = 0 ;
    bool bFlag = false ;
 
    for(iCnt =0 ; iCnt < iLength ; iCnt++)
    { 
      if ((Arr[iCnt])==No)
      {
        bFlag = true ;
        break ;
      }
    }
 
     return bFlag ; 

}

int main()
{
    int *ptr = NULL;
     int iSize = 0 ;
     int iCnt = 0 ;
     int iNo = 0 ;
     bool bRet = false ;

     printf("Enter the elements required : \n ");
     scanf("%d",&iSize);

     ptr = (int*)malloc(sizeof(int)*iSize);

     printf("Enter the Elements: \n");
     for (iCnt=0 ; iCnt<iSize ; iCnt++)
     {
        scanf("%d",&ptr[iCnt]);
     }

     printf("Enter No : \n ");
     scanf("%d",&iNo);

     bRet = CheckNo(ptr , iSize , iNo );

     if(bRet)
     {
        printf("No is present in given elements \n");
     }

    else
    {
        printf("No is Not present is given elements \n");
    }


    return EXIT_SUCCESS ;
}