// write a recursive program which accepts a number from user and return the reverse of given number 
// 45613
// 31654 

#include<stdio.h>

int Reverse(int iNo)
{
  static int iRev = 0 ;
  static int iDigit = 0;

  if (iNo != 0 )
  {
    iDigit = iNo%10 ;
    iRev = (iRev * 10 ) + iDigit ;
    Reverse(iNo/10) ;
  }

  return iRev ;

}


int main()
{
    int iValue = 0;
    int iRet = 0 ;
    
    printf("enter the number : ");
    scanf("%d",&iValue );

    iRet = Reverse(iValue);

    printf("Reverse of given number is : %d ", iRet) ;

    return 0;
}