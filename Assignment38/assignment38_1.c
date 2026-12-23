/*
 Write a program which reverse each element of ll
  | 110 |->| 24 |->| 43 |-> | 12 |-> null
  | 011 |->| 42 |->| 34 |-> | 21 |-> null
*/

#include<stdio.h>
#include<stdlib.h>


typedef struct node 
{
  int data ;
  struct node *next ;
  struct node *prev ; 

} NODE , *PNODE , **PPNODE ;

void Reverse(PNODE first)
{   
    int iRev = 0;
    int iNo= 0;
    int iDigit = 0;
  
    while(first != NULL)
    { 
        iRev = 0  ;
        iNo = first->data ;

        while(iNo != 0 )
        {
           iDigit = iNo%10 ;
           iRev = (iRev*10) +  iDigit ; 
            iNo = iNo / 10 ;
        }

       printf("%d \t ", iRev); 

        first = first->next ;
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
   Reverse(head) ;

   
   

 return 0 ;
}

