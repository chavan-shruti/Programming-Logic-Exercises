//write a program which display addition of digits of element from ll 
// | 110 |->| 24 |->| 43 |-> | 12 |-> null

#include<stdio.h>
#include<stdlib.h>


typedef struct node 
{
  int data ;
  struct node *next ;
  struct node *prev ; 

} NODE , *PNODE , **PPNODE ;

void DisplayAdd(PNODE first )
{

    int iDigit = 0 ;
    int iCount = 0 ;
    int iNo = 0 ;

    printf("Addition of digits in Node of LL : \t");

    while (first != NULL )
    {
        iCount = 0 ;
        iNo= first->data ;

        while(iNo != 0)
        {
            iDigit = iNo % 10 ;
            iCount = iCount + iDigit ;
            iNo = iNo / 10 ;
        }

        printf("%d \t ", iCount);
        first = first ->next  ;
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
  
   
   InsertFirst(&head , 6) ;
   InsertFirst(&head , 101) ;
   InsertFirst(&head , 28) ;
   InsertFirst(&head , 21) ;
   InsertFirst(&head , 11) ;
   InsertFirst(&head , 87) ;

   Display(head);
   DisplayAdd(head) ;

   
   

 return 0 ;
}

