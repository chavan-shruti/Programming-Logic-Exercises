//Accept N numbers from user and Display all Element which contains 3 digits in it 

import java.util.* ; 

class assignment31_4
{
  public static void Display(int[] Arr )
  {
    int iCnt = 0 ;
    int iTdigit = 0 ;
     
   System.out.println("Elements which contains 3 digits : "+ iTdigit); 

    for(iCnt= 0 , iTdigit=100 ; iCnt<Arr.length ; iCnt++)
    {
     
      if((Arr[iCnt])>=iTdigit)
      {
         iTdigit=Arr[iCnt]; 
      }
    }


  }

  public static void main(String a [])
  {
    int iSize = 0;
    int[] ptr ;
    int iCnt = 0;

    Scanner scanner = null ;
    scanner = new Scanner(System.in);

    System.out.println("Enter Required Number of Elments: ");
    iSize=scanner.nextInt();

    ptr = new int[iSize];

    if(ptr==null)
    {
        System.out.println("unable to allocate the memory : ");
        return ;
    }

    System.out.println("Enter the Elements : ");
    for(iCnt= 0 ; iCnt<iSize ; iCnt++)
    {
        ptr[iCnt]= scanner.nextInt();
    }

    Display(ptr);

  }

}