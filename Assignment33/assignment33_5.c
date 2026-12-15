// write a recursive program which displays below pattern 
//input : 5 
// output : e d c b a 

#include<stdio.h>

void Display(int iNo)
 {
    static char ch = 'a'  ;

    if(iNo==0)
    {
        return ; 
    }

    if(ch='a'+(iNo-1))
    {
        printf("%c\t " ,ch) ;
        ch-- ;
        Display(iNo -1);
    }

 }

int main()
{
   int iValue = 0;

   printf("Enter your Number :" ) ; 
   scanf("%d", &iValue) ;

   Display(iValue) ;

    return 0 ;
}
