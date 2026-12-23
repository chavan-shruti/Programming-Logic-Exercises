/*
 Write a program which display all palindrome elements of ll 
 input  : | 101 |->| 24 |->| 43 |-> | 121 |-> null
 output   :101 , 121
 */

#include<stdio.h>
#include<stdlib.h>


typedef struct node 
{
  int data ;
  struct node *next ;
  struct node *prev ; 

} NODE , *PNODE , **PPNODE ;


void Palindrome(PNODE first)
{
    int iRev = 0 ;
    int temp = 0 ;
    int iDigit = 0;

    int iNo = 0 ;

    printf("Palindrome elements from ll are : \n "); 

    while(first != NULL)
    { 
        temp = first->data ;
        iNo = first ->data ;
        iRev =0 ;
        
        while(iNo != 0 )
        {
          iDigit = iNo%10 ;
          iRev  = (iRev*10) + iDigit ;
          iNo = iNo /10 ;
        }
      
        if (iRev==temp )
        {
            printf("%d\t",temp ) ;
        }

      first = first ->next ;
    }


}

void InsertFirst(PPNODE first , int iNo)
{
   PNODE newn = NULL ;
   newn = (PNODE)malloc(sizeof(NODE));

   newn->data = iNo ;
   newn->next = NULL ;
   newn->prev = NULL ;

   if (*first == NULL )
   {
      *first = newn ;
   }
   else
   {
     newn->next = *first ;
     (*first)->prev = newn ;
     *first = newn ;

   }

}

void Display(PNODE first )
{
   printf("Elements of ll are : ");

   while(first != NULL)
   {
      printf("| %d | -> ", first->data) ;
      first = first->next ;
   }

   printf("NULL \n "); 

}



int main()
{
   PNODE head = NULL ;
   int iRet = 0 ;
  
   
   InsertFirst(&head , 8910198) ;
   InsertFirst(&head , 6) ;
   InsertFirst(&head , 101) ;
   InsertFirst(&head , 28) ;
   InsertFirst(&head , 21) ;
   InsertFirst(&head , 11) ;
   InsertFirst(&head , 87) ;

   Display(head);
   Palindrome(head) ;

   
   

 return 0 ;
}

