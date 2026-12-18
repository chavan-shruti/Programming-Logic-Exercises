/*
Write a program which return the sum of all the elements from
singly linear linkedlist .

*/

#include<stdio.h>
#include<stdlib.h>


typedef struct node 
{
   int data ;
   struct node *next ;


}NODE ,*PNODE , **PPNODE ;


void InsertFirst(PPNODE first , int iNo)
{
   PNODE newn = NULL ;

   newn = (PNODE) malloc(sizeof(NODE)) ;

   newn->data = iNo ;
   newn->next = NULL ;

   if(*first== NULL )
   {
      *first = newn ;
   }

   else
   {
      newn->next = *first ;
      *first = newn ;
   }


}

int Summation (PNODE first )
{
   int iSum = 0 ;

   while(first != NULL)
   {
     iSum = iSum + first->data ;
     first = first->next ; 

   }

   return iSum ; 

}


int main()
{
   PNODE head = NULL ;
   int iRet = 0 ;

   InsertFirst(&head ,4);
   InsertFirst(&head ,3) ;
   InsertFirst(&head ,2) ;
   InsertFirst(&head ,1) ;
   InsertFirst(&head ,3) ; 


   iRet = Summation(head ) ;
   printf("the Summation of all elements in linked list is  : %d\n",iRet );
   



   return 0 ; 
}