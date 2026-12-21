#include<stdio.h>
#include<math.h>
#include<stdlib.h>
main() /*Calculating the series addition of natural numbers from value a to b*/
{
    double a, b, i, sum= 0;
    int v, y;
    printf("Enter the first number: ");
    scanf("%lf", &a);
    printf("Enter the end number: ");
    scanf("%lf", &b);
    printf(" Type the value of v\n [for integer direct addition enter value '100' and for integer square addition enter value '101']\n[for any more addition type '102'] v: ");
    scanf("%d", &v);
       /*Calculating for integer addition*/
    if(v == 100)   
    {for(i =a;i<=b;) 
    {sum = sum + i;
        i++; } }
    else if(v == 101)
    { for(i =a; i<=b;)
      { sum = sum + i*i;  i++;}
   }
   else if(v == 102)
   {  printf("Enter the power you want to raise for addition: ");
    scanf("%d",&y);
    { for(i = a;i<=b;)
    { sum = sum + pow(i,y);
        i++;}  }
    }
    printf("The sum of numbers in the series is:\n %.4lf \n", sum);
    system("pause");
    return 0;
}
