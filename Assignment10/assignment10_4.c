// write a program which accepts temperature in fahrenheit and convert it into celcius 
//(1 celius = (fahrenheit - 32)*5/9)

#include<stdio.h>
#include<stdlib.h>

double temperature(float fTemp)
{
  return (fTemp-32.0)*5.0/9.0 ;
}


int main()
{
   float fValue = 0.0;
   double dRet = 0.0;

   printf("Enteryour Temperature (F): ");
   scanf("%f",&fValue);

   dRet = temperature(fValue);

   printf("temperature in celcius: %lf", dRet);

    return EXIT_SUCCESS ;
}