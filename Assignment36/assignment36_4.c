/*
 write a program which return largest program from signly linear linkedlist 

*/

#include<stdio.h>
#include<stdlib.h>

typedef struct node 
{
    int data ;
    struct node *next ;
}NODE , *PNODE , **PPNODE;

void InsertFirst(PPNODE first , int iNo)
{
   PNODE newn = NULL ;
   newn = (PNODE)malloc(sizeof(NODE));

   newn->data= iNo;
   newn->next = NULL ;

   if (*first == NULL)
   {
    *first = newn ;
   }

   else
   {
     newn->next = *first ;
     *first = newn ;
   }


}

int Largest(PNODE first)
{
   
    int iLarg =0 ;

    while(first != NULL)
    {
      if (first->data >iLarg)
      {
        iLarg = first->data ; 
      }

      first= first->next ;
    }

    return iLarg ; 

}

int main()
{
  PNODE head = NULL ;
  int iRet = 0 ;

   InsertFirst(&head , 111);
 InsertFirst(&head , 51);
  InsertFirst(&head , 21);
   InsertFirst(&head , 121);


   iRet = Largest(head );
   printf("Largets element from ll is : %d ", iRet );

    return  0 ;
}