//Q. Accept N number from user and Display such Elements which are multiples of 11  

#include<stdio.h>
#include<stdlib.h>

void DisplayElements(int Arr[] , int iLength)
{
   int iCnt = 0 ;

   for (iCnt=0 ; iCnt< iLength ; iCnt++)
   {
    if ((Arr[iCnt])%11==0)
    {
        printf("Multiples of 11 are : %d\n ", Arr[iCnt]);
    }
   }


}

int main()
{
  int *ptr = 0 ;
  int iSize = 0 ;
  int iCnt = 0 ;

  printf("Enter how many required in Arrar : \n");
  scanf("%d",&iSize );

  ptr = (int*) malloc(sizeof(int)*iSize);

  if (ptr==NULL)
  {
    printf("Invalid input \n");
    return -1 ; 
  }

  printf("Enter The Elements : \n");

  for (iCnt=0 ; iCnt<iSize ; iCnt++)
  {
    scanf("%d",&ptr[iCnt] );
  }

  DisplayElements(ptr , iSize);


    return EXIT_SUCCESS;
}