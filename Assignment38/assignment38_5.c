/*

 Write a program which display largest  digit of all elements from ll
 input  : | 101 |->| 24 |->| 43 |-> | 121 |-> null
 output   :   1      4        4         2 

 */

#include<stdio.h>
#include<stdlib.h>


typedef struct node 
{
  int data ;
  struct node *next ;
  struct node *prev ; 

} NODE , *PNODE , **PPNODE ;


void Largest(PNODE first )
{
    int iNo = 0 ;
    int iDigit = 0 ;
    int iLarg = 0 ;

    printf("Largest digit from node of ll is : \n");

    while(first != NULL)
    {
        iNo = first->data ;
        iLarg = 0 ;
       
        while(iNo  != 0)
        {
          iDigit = iNo % 10 ;
           if(iDigit > iLarg)
           {
              iLarg = iDigit ;
           }

          iNo = iNo /10 ;
        }

        printf("%d\t ", iLarg);

        first = first ->next ;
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
   Largest(head) ;

   
   

 return 0 ;
}

