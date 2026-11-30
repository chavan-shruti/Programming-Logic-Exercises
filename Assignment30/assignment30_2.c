// Accept N numbers and one number as 'No' , return the index of the first occurance of the No

#include<stdio.h>
#include<stdlib.h>

int IndexFirst(int Arr[] , int iLength , int No)
{
 int iCnt =  0 ;
 //int index = -1  ;

 for (iCnt = 0 ; iCnt < iLength ; iCnt++)
 {
    if ((Arr[iCnt])==No)
    {
        return iCnt ;
    
    }
 }
  return -1 ; 

}

int main()
{
  int *ptr = NULL ;
  int iSize = 0 ;
  int iCnt = 0 ;
  int iNo = 0 ;
  int iRet = 0 ;

  printf("Enter the Required elements : \n");
  scanf("%d", &iSize );

  ptr = (int*) malloc (sizeof(int)*iSize);

  if(ptr==NULL)
  {
    printf("Unable to allocate memory ");
    return -1 ;
  }

  printf("Enter the elements :\n");
  for (iCnt =0 ; iCnt< iSize ; iCnt++)
  {
    scanf("%d",&ptr[iCnt]);
  }

  printf("Enter NO :");
  scanf("%d",&iNo);

  iRet= IndexFirst(ptr , iSize , iNo);

  if(iRet==-1)
  {
    printf("No not found \n");
  }

  else 
  {
    printf("Index of first occurance given number %d  is at : %d ",iNo ,iRet);
  }
    free(ptr);
    return 0 ;
}
