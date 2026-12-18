//Write a program which search first occurance of particular element from
//singly linear linked list 
//function should return position at which which element is found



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

int SearchFirstOcc(PNODE first , int iNo)
{
   int iPos = 1 ;
  
   while(first != NULL)
   {
     if(first->data == iNo)
     {
        return iPos  ;   
     }

     iPos++ ;
     first = first->next ; 

   }

   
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

   printf("Enter the element : \n");
   scanf("%d",&iValue) ;

   iRet = SearchFirstOcc(head , iValue) ;
   printf("the entered element is found at position : %d",iRet );
   



   return 0 ; 
}

