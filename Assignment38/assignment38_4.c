/*

 Write a program which display smallest digit of all elements from ll
 input  : | 101 |->| 24 |->| 43 |-> | 121 |-> null
 output   :   0      2        3         1 

 */

#include<stdio.h>
#include<stdlib.h>


typedef struct node 
{
  int data ;
  struct node *next ;
  struct node *prev ; 

} NODE , *PNODE , **PPNODE ;


void Smallest(PNODE first )
{
  int iDigit = 0 ;
  int iSmall = 9 ;
  int iNo = 0 ;
 
  printf("Smallest digit from node is : \n ");

  while(first !=  NULL)
  {
    iNo = first->data ;
    iSmall = 9;
   

      while(iNo != 0 )
      {
        iDigit = iNo % 10 ;

          if (iDigit < iSmall )
          {
            iSmall = iDigit ;
          }

        iNo = iNo/10;
      }
    
    printf("%d\t",iSmall ); 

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
  
   
   InsertFirst(&head , 8910198) ;
   InsertFirst(&head , 6) ;
   InsertFirst(&head , 101) ;
   InsertFirst(&head , 28) ;
   InsertFirst(&head , 21) ;
   InsertFirst(&head , 11) ;
   InsertFirst(&head , 87) ;

   Display(head);
   Smallest(head) ;

   
   

 return 0 ;
}

