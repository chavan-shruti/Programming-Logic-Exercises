//Q.Accept N number from user and Display All such elements which are divisible by 5 

#include<stdio.h>
#include<stdlib.h>

void DisplayElements( int Arr[] , int iLength)
{
  int iCnt = 0 ;

  for (iCnt=0 ; iCnt < iLength ; iCnt++)
  {
    if ((Arr[iCnt]%5)==0)
    {
      printf("Elements Divisible by 5 are : %d\n ", Arr[iCnt]);
    }
    
    
  }

}

int main()
{
  int *ptr = NULL ;
  int iSize = 0 ;
  int iCnt =0 ;

  printf("Enter How many Elements in Array : \n");
  scanf("%d", &iSize );

  ptr = (int*) malloc (sizeof(int)*iSize);

  if(NULL==ptr)
  {
    printf("INvalid iNput \n");
    return -1 ; 
  } 

  printf("Enter The Elements : \n");

  for (iCnt = 0 ; iCnt < iSize ; iCnt++)
  {
    scanf("%d", &ptr[iCnt]);
  }

  DisplayElements(ptr , iSize);


    return EXIT_SUCCESS ;
}