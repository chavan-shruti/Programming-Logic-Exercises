//Write a program which return second maximum node from ll

#include<stdio.h>
#include<stdlib.h>


typedef struct node 
{
  int data ;
  struct node *next ;
  struct node *prev ; 

} NODE , *PNODE , **PPNODE ;

int SecondMax(PNODE first )
{ 
    int fMax = 0 ;
    int sMax =0 ;
  
    while(first != NULL)
   {

    if (first->data > fMax)
    {
        sMax= fMax ;
        fMax = first->data ;
    }
    
   

    first= first->next ;

   }
   
    return sMax ;
   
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
   InsertFirst(&head , 87) ;

   iRet = SecondMax(head) ;
   printf("Addition of even nodes is : %d", iRet);
   

 return 0 ;
}

