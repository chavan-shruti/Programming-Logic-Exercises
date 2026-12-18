/*
  write a program which returns the smallest element from ll 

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

int Smallest(PNODE first)
{
   
    int iSmall = 0 ;
   
    if(first == NULL)
    {
        return -1 ;
    }

    iSmall = first->data ;

    while(first != NULL)
    {
      if (first->data < iSmall)
      {
        iSmall= first->data ; 
      }

      first= first->next ;
    }

    return iSmall ; 

}

int main()
{
  PNODE head = NULL ;
  int iRet = 0 ;

   InsertFirst(&head , 111);
 InsertFirst(&head , 51);
  InsertFirst(&head , 21);
   InsertFirst(&head , 121);


   iRet = Smallest(head );
   printf("Smallest element from ll is : %d ", iRet );

    return  0 ;
}