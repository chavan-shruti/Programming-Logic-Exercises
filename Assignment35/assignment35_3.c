// write a recursive program which accepts a number from user and return the count of small character
//input : Shruti 
//output: 5 

#include<stdio.h>

int SmallLetter(char *str)
{
   static int iCount = 0 ;
 
   
 if (*str != '\0')
{   
   if(*str>='a' && *str<='z')
   {
      iCount++ ;
   }
    str++ ;
   SmallLetter(str);
}
  return iCount ; 


}

int main()
{
   char ch[100];
   int iRet = 0 ;

   printf("Enter your Strinbg : ");
   scanf("%[^\n]s", &ch);

   iRet = SmallLetter(ch) ;

   printf("Number of Small characters in given string are : %d " , iRet) ;

    return 0 ;
}