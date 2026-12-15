// write a recursive program which accepts a string from user and count the number of character 
//input :  shruti 
// output :  6 


#include<stdio.h>

int CountChar(char *str)
{
   static int iCount = 0 ;

   if (*str != '\0')
   {
      iCount++ ;
      str++ ;
      CountChar(str) ;
   }

    return iCount ;
}

int main()
{
   char a[100] ;
   int iRet =0 ;

   printf("Enter your String : ");
   scanf("%[^\n]s",&a) ;

   iRet = CountChar(a) ;

   printf("Summation of character in string is : %d ",iRet) ; 

    return 0 ;
}