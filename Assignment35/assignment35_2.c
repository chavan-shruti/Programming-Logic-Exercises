// write a recursive program which accepts a number from user and return the largest number 

#include<stdio.h>

int Largest(int iNo)
{
  static int iLarg = 0 ;
  static int iDigit  = 0 ;

  if (iNo != 0)
  {
      iDigit = iNo% 10;
      if(iDigit>iLarg)
      {
        iLarg = iDigit ;
      }      
    
      Largest(iNo/10);
    
  }


    return iLarg ;
}

int main()
{
  int iValue = 0 ;
   int iRet = 0 ;

  printf("ENter your Number : \n") ;
  scanf("%d",&iValue);

  iRet = Largest(iValue) ;

  printf("Largest Number is : %d ", iRet) ;


    return 0 ;
}