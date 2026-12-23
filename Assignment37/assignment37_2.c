//Write a program which diplays all elements from ll which are prime 
//prime : number divisible by itself and 1 only 


#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

typedef struct node 
{
  int data ;
  struct node *next ;
  struct node *prev ; 

} NODE , *PNODE , **PPNODE ;

bool DisplayPrefect(PNODE first )
{ 
    PNODE temp = NULL ;
    int iCnt = 0;
    int iCount = 0;
    bool bFlag = false ;

    printf("Prefect Nodes from Doubly linear Linkedlist :\n ");

    while(first != NULL)
    {
        iCount= 0 ;

      for(iCnt= 1 ; iCnt<=first->data ; iCnt++)
      {
        if (first->data % iCnt == 0)
        {
          iCount++ ;
        }
      } 
      
      if (iCount ==2 )
      {
        printf("%d\n",first->data);
        bFlag = true ;

      }   
        

       first = first->next ;
    }

    return bFlag ; 
    
   
}

int Count(PNODE first)
{
   int iCount = 0;

    while(first != NULL)
   {
      iCount++ ;
      first = first->next ;
   }



   return iCount ;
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
   bool bRet = 0 ;
   
   InsertFirst(&head , 6) ;
   InsertFirst(&head , 101) ;
   InsertFirst(&head , 28) ;
   InsertFirst(&head , 21) ;
   InsertFirst(&head , 11) ;

   bRet = DisplayPrefect(head) ;

   

 return 0 ;
}

