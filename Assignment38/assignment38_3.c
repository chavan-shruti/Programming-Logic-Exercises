/*
 Write a program which display  product of all digits of all elements from ll 
 input  : | 101 |->| 24 |->| 43 |-> | 121 |-> null
 output   : 1*1 = 1  2*4 = 8  4*3 = 12 ...
 */

#include<stdio.h>
#include<stdlib.h>


typedef struct node 
{
  int data ;
  struct node *next ;
  struct node *prev ; 

} NODE , *PNODE , **PPNODE ;


void Product(PNODE first)
{
    int iProd = 1;
    int iNo =0 ;
    int iDigit =0  ;

printf("Product of digits of ll : \n ");

  while(first != NULL)
  {
    iNo = first->data ;
    iProd = 1 ;

    while( iNo != 0)
    {
        iDigit = iNo %10 ;
        if(iDigit==0)
        {
            iDigit =1 ;
        }
        iProd = iProd * iDigit ;
        iNo = iNo /10 ;
    }


    printf("%d\t ", iProd); 
     

    first  = first ->next ;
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
   Product(head) ;

   
   

 return 0 ;
}

