// write a recursive program which accepts a string from user and return the count of white spaces 
// input : Sh ruti chav an
//output : 3

#include<stdio.h>

int WhiteSpaces(char *str)
{
   static int iCount= 0 ;

if(*str != '\0')
{
   if (*str == ' ')
   {
     iCount++ ;
   }

     str++ ;
     WhiteSpaces(str) ;   

}  

   return iCount ; 

}

int main()
{
    char ch[100] ;
    int iRet = 0 ;

    printf("Enter your String :");
    scanf("%[^\n]s",&ch );


    iRet= WhiteSpaces(ch);

    printf("Number of WhiteSpaces in given string are : %d",iRet) ;

    return 0 ;
}