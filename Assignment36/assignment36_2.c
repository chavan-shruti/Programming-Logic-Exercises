/*
Write a program which search last occurance of pparticular element from 
singly linear linkedlist .
function should return position at which element is found 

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

int SearchLastOcc(PNODE first , int iNo)
{
   int iPos = 1 ;
   int iLast = 0 ;
  
   while(first != NULL)
   {

    iPos++ ;
    
     if(first->data == iNo)
     {
         iLast = iPos  ;   
     }
     
     first = first->next ; 

   }

   return iLast ; 

}


int main()
{
   PNODE head = NULL ;
   int iValue = 0 ;
   int iRet = 0 ;

   InsertFirst(&head ,4);
   InsertFirst(&head ,3) ;
   InsertFirst(&head ,2) ;
   InsertFirst(&head ,1) ;
   InsertFirst(&head ,3) ; 

   printf("Enter the element : \n");
   scanf("%d",&iValue) ;

   iRet = SearchLastOcc(head , iValue) ;
   printf("the entered element is found at position : %d",iRet );
   



   return 0 ; 
}