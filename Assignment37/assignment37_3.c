//write a program which returns addition of all even elemets from ll
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

typedef struct node 
{
  int data ;
  struct node *next ;
  struct node *prev ; 

} NODE , *PNODE , **PPNODE ;

int AdditionEven(PNODE first )
{ 
    int iCnt=0 ;
    int Even = 0 ;

    while(first != NULL)
    {
      if (first->data % 2 == 0 )
      {
         Even = Even + first->data ;
      }
        first = first->next ;
    }
     
    return Even ;
   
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


int main()
{
   PNODE head = NULL ;
   int iRet = 0 ;
  
   
   InsertFirst(&head , 6) ;
   InsertFirst(&head , 101) ;
   InsertFirst(&head , 28) ;
   InsertFirst(&head , 21) ;
   InsertFirst(&head , 11) ;

   iRet = AdditionEven(head) ;
   printf("Addition of even nodes is : %d", iRet);
   

 return 0 ;
}

