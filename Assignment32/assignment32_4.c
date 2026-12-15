//// Write a recursive program to display 
//output : A B C D 

#include<stdio.h>

void Display(int iNo)
{
    static char ch = 'A' ;

    if (ch <= 'A'+(iNo-1))
    {
        printf("%c \t ",ch) ; 
        ch++ ;
        Display(iNo);
    }

}

int main()
{
   int iValue = 0 ;

    printf("Enter the Number of Aplhabets to display : ");
    scanf("%d",&iValue) ;

    Display(iValue) ;
}
